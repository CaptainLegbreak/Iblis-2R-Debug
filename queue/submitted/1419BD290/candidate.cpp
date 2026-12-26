// iblis: std:c++17
// std::_Matcher<const char*, char, std::regex_traits<char>, const char*>::_Do_class of MSVC 2019's <regex>, with its helpers declared:
// the header itself pulls in instances of one name at several addresses, which the markers can't tell apart.

typedef unsigned char _Uelem;

enum _Node_flags
{
    _Fl_negate = 1
};
enum syntax_option_type
{
    icase = 0x100,
    collate = 0x800
};
constexpr unsigned int _Bmp_max = 256;

int _Has_syntax(int, int);   // 0x00000001419B6590
// iblis: differs the library's operator
int _Has_flag(int, int);   // 0x00000001419B65B0
// iblis: differs the library's operator

struct _Sequence;
struct _Buf
{
    const char* _Str() const;   // 0x00000001419C1EB0
    // iblis: differs a member function
    unsigned int _Size() const;   // 0x00000001419C1E90
    // iblis: differs a member function
};
struct _Bitmap
{
    bool _Find(_Uelem) const;   // 0x00000001419ACB10
    // iblis: differs a member function
};
struct _Node_class
{
    void* _Vtable;                      // 0x00
    int _Kind;                          // 0x08
    _Node_flags _Flags;                 // 0x0C
    char _unk0x10[0x10];
    _Sequence* _Coll;                   // 0x20
    _Bitmap* _Small;                    // 0x28
    _Buf* _Large;                       // 0x30
    _Buf* _Ranges;                      // 0x38
    short _Classes;                     // 0x40
    _Sequence* _Equiv;                  // 0x48
};
struct regex_traits
{
    char translate(char) const;   // 0x00000001419C55D0
    // iblis: differs a member function
    char translate_nocase(char) const;   // 0x00000001419C56D0
    // iblis: differs a member function
    bool isctype(char, short) const;   // 0x00000001419C4AB0
    // iblis: differs a member function
};
const char* _Compare(const char*, const char*, _Sequence*);   // 0x00000001419AD120
// iblis: differs the types are placeholders
bool _Lookup_range(unsigned int, const _Buf*);   // 0x00000001419AD5B0
// iblis: differs the types are placeholders
bool _Lookup_equiv(_Uelem, _Sequence*, const regex_traits&);   // 0x00000001419AD280
// iblis: differs the types are placeholders
const char* find(const char*, const char*, const char&);   // 0x00000001419B1110
// iblis: differs the types are placeholders

struct _Matcher
{
    bool _Do_class(void* _Nx);
    const char* _Cur;                   // 0x00
    char _unk0x08[0xD0];
    const char* _End;                   // 0xD8
    char _unk0xE0[0x10];
    syntax_option_type _Sflags;         // 0xF0
    char _unk0xF4[0x14];
    const regex_traits& _Traits;        // 0x108
};

// 0x00000001419BD290
bool _Matcher::_Do_class(void* _Nx)
{
    // apply bracket expression
    bool _Found;
    char _Ch = *_Cur;
    if (_Has_syntax(_Sflags, icase))
    {
        _Ch = _Traits.translate_nocase(_Ch);
    }

    const char* _Res0 = _Cur;
    ++_Res0;
    _Node_class* _Node = static_cast<_Node_class*>(_Nx);
    const char* _Resx;
    if (_Node->_Coll && (_Resx = _Compare(_Cur, _End, _Node->_Coll)) != _Cur)
    {
        // check for collation element
        _Res0 = _Resx;
        _Found = true;
    }
    else if (_Node->_Ranges && _Lookup_range(static_cast<unsigned int>(static_cast<_Uelem>(_Has_syntax(_Sflags, collate) ? _Traits.translate(_Ch) : _Ch)), _Node->_Ranges))
    {
        _Found = true;
    }
    else if (static_cast<_Uelem>(_Ch) < _Bmp_max)
    {
        _Found = _Node->_Small && _Node->_Small->_Find(static_cast<_Uelem>(_Ch));
    }
    else if (_Node->_Large && find(_Node->_Large->_Str(), _Node->_Large->_Str() + _Node->_Large->_Size(), _Ch) != _Node->_Large->_Str() + _Node->_Large->_Size())
    {
        _Found = true;
    }
    else if (_Node->_Classes && _Traits.isctype(_Ch, _Node->_Classes))
    {
        _Found = true;
    }
    else if (_Node->_Equiv && _Lookup_equiv(static_cast<_Uelem>(_Ch), _Node->_Equiv, _Traits))
    {
        _Found = true;
    }
    else
    {
        _Found = false;
    }

    const bool _Negated = _Has_flag(_Node->_Flags, _Fl_negate) ? true : false;
    if (_Found == _Negated)
    {
        return false;
    }
    else
    {
        // record new position
        _Cur = _Res0;
        return true;
    }
}
