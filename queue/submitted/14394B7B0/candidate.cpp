// <xstring> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it, over stand-ins.
#include <stddef.h>
    char* MoveChars(char* _First1, const char* _First2, size_t _Count) noexcept;   // 0x000000014088B700
    char* CopyChars(char* _First1, const char* _First2, size_t _Count) noexcept;   // 0x000000014088A9E0
struct StringVal
{
    void _Check_offset(size_t _Off) const;   // 0x0000000140888430
    size_t _Clamp_suffix_size(size_t _Off, size_t _Size) const noexcept;   // 0x000000014385B110
    char* _Myptr() noexcept;   // 0x0000000140889580
    void* _Myproxy;
    char _Bx[16];
    size_t _Mysize;
    size_t _Myres;
};
struct String
{
    String& replace(size_t _Off, size_t _Nx, const char* _Ptr, size_t _Count);
    template <class F>
    String& _Reallocate_grow_by(size_t _Size_increase, F _Fn, size_t _Off, size_t _Nx, const char* _Ptr, size_t _Count);   // 0x0000000143945D80
    StringVal _Val;
};

// 0x000000014394B7B0
String& String::replace(
    const size_t _Off, size_t _Nx, const char* const _Ptr, const size_t _Count) {
    // replace [_Off, _Off + _Nx) with [_Ptr, _Ptr + _Count)
    _Val._Check_offset(_Off);
    _Nx = _Val._Clamp_suffix_size(_Off, _Nx);
    if (_Nx == _Count) { // size doesn't change, so a single move does the trick
        MoveChars(_Val._Myptr() + _Off, _Ptr, _Count);
        return *this;
    }

    const size_t _Old_size    = _Val._Mysize;
    const size_t _Suffix_size = _Old_size - _Nx - _Off + 1;
    if (_Count < _Nx) { // suffix shifts backwards; we don't have to move anything out of the way
        _Val._Mysize = _Old_size - (_Nx - _Count);
        char* const _Old_ptr   = _Val._Myptr();
        char* const _Insert_at = _Old_ptr + _Off;
        MoveChars(_Insert_at, _Ptr, _Count);
        MoveChars(_Insert_at + _Count, _Insert_at + _Nx, _Suffix_size);
        return *this;
    }

    const size_t _Growth = static_cast<size_t>(_Count - _Nx);
    if (_Growth <= _Val._Myres - _Old_size) { // growth fits
        _Val._Mysize = _Old_size + _Growth;
        char* const _Old_ptr   = _Val._Myptr();
        char* const _Insert_at = _Old_ptr + _Off;
        char* const _Suffix_at = _Insert_at + _Nx;

        size_t _Ptr_shifted_after; // see rationale in insert
        if (_Ptr + _Count <= _Insert_at || _Ptr > _Old_ptr + _Old_size) {
            _Ptr_shifted_after = _Count;
        } else if (_Suffix_at <= _Ptr) {
            _Ptr_shifted_after = 0;
        } else {
            _Ptr_shifted_after = static_cast<size_t>(_Suffix_at - _Ptr);
        }

        MoveChars(_Suffix_at + _Growth, _Suffix_at, _Suffix_size);
        // next case must be move, in case _Ptr begins before _Insert_at and contains part of the hole;
        // this case doesn't occur in insert because the new content must come from outside the removed
        // content there (because in insert there is no removed content)
        MoveChars(_Insert_at, _Ptr, _Ptr_shifted_after);
        // the next case can be copy, because it comes from the chunk moved out of the way in the
        // first move, and the hole we're filling can't alias the chunk we moved out of the way
        CopyChars(
            _Insert_at + _Ptr_shifted_after, _Ptr + _Growth + _Ptr_shifted_after, _Count - _Ptr_shifted_after);
        return *this;
    }

    return _Reallocate_grow_by(
        _Growth,
        [](char* const _New_ptr, const char* const _Old_ptr, const size_t _Old_size, const size_t _Off,
            const size_t _Nx, const char* const _Ptr, const size_t _Count) {
            CopyChars(_New_ptr, _Old_ptr, _Off);
            CopyChars(_New_ptr + _Off, _Ptr, _Count);
            CopyChars(_New_ptr + _Off + _Count, _Old_ptr + _Off + _Nx, _Old_size - _Nx - _Off + 1);
        },
        _Off, _Nx, _Ptr, _Count);
}
