// Types of Blizzard's stdext library as Warcraft III: Reforged's Debug symbols describe them (refs/w3r/README.md): names, offsets, methods
// and virtual slots. A reference to copy from, not a header to include. For a template, one instance is shown.

class stdext::basic_membuf<char,blz::char_traits<char> > : blz::basic_streambuf<char,blz::char_traits<char> >   // 0x38 bytes
{
    basic_membuf(stdext::basic_membuf<char,blz::char_traits<char> >&&);
    basic_membuf(const stdext::basic_membuf<char,blz::char_traits<char> >&);
    basic_membuf(char*, long long);
    basic_membuf();
    virtual stdext::basic_membuf<char,blz::char_traits<char> >* setbuf(char*, long long);
    virtual blz::fpos<_Mbstatet> seekoff(long long, unsigned int, unsigned int);
    virtual blz::fpos<_Mbstatet> seekpos(blz::fpos<_Mbstatet>, unsigned int);
    virtual long long showmanyc();
    virtual ~basic_membuf();
    stdext::basic_membuf<char,blz::char_traits<char> >& operator=(stdext::basic_membuf<char,blz::char_traits<char> >&&);
    stdext::basic_membuf<char,blz::char_traits<char> >& operator=(const stdext::basic_membuf<char,blz::char_traits<char> >&);
};

class stdext::buffered_input_stream : stdext::input_stream, stdext::peekable, stdext::buffered_input_stream_base<stdext::buffered_input_stream>   // 0x40 bytes
{
    blz::vector<unsigned char,blz::allocator<unsigned char> > _buffer; // 0x10
    unsigned char* _current;                                     // 0x28
    unsigned long long _buffered_size;                           // 0x30
    stdext::input_stream* _wrapped;                              // 0x38
    buffered_input_stream(const stdext::buffered_input_stream&);
    buffered_input_stream(stdext::input_stream&, unsigned long long);
    buffered_input_stream(unsigned long long);
    virtual ~buffered_input_stream();
    virtual void attach(stdext::input_stream&);   // slot 3
    virtual void detach();   // slot 4
    bool is_attached() const;
    virtual unsigned long long do_read(void*, unsigned long long);
    virtual unsigned long long do_skip(unsigned long long);
    virtual unsigned long long do_peek(void*, unsigned long long);
    stdext::buffered_input_stream& operator=(const stdext::buffered_input_stream&);
};

// one of 2 instances
class stdext::buffered_input_stream_base<stdext::buffered_stream>   // 0x1 bytes
{
    unsigned long long read_impl(void*, unsigned long long);
    unsigned long long skip_impl(unsigned long long);
    unsigned long long peek_impl(void*, unsigned long long);
    const stdext::buffered_stream& self() const;
    stdext::buffered_stream& self();
};

class stdext::buffered_output_stream : stdext::output_stream, stdext::buffered_output_stream_base<stdext::buffered_output_stream>   // 0x30 bytes
{
    blz::vector<unsigned char,blz::allocator<unsigned char> > _buffer; // 0x08
    unsigned char* _last;                                        // 0x20
    stdext::output_stream* _wrapped;                             // 0x28
    buffered_output_stream(const stdext::buffered_output_stream&);
    buffered_output_stream(stdext::output_stream&, unsigned long long);
    buffered_output_stream(unsigned long long);
    virtual ~buffered_output_stream();
    virtual void attach(stdext::output_stream&);   // slot 2
    virtual void detach();   // slot 3
    bool is_attached() const;
    virtual unsigned long long do_write(const void*, unsigned long long);
    stdext::buffered_output_stream& operator=(const stdext::buffered_output_stream&);
};

// one of 2 instances
class stdext::buffered_output_stream_base<stdext::buffered_stream>   // 0x1 bytes
{
    void flush();
    unsigned long long write_impl(const void*, unsigned long long);
    const stdext::buffered_stream& self() const;
    stdext::buffered_stream& self();
};

class stdext::buffered_stream : stdext::stream, stdext::peekable, stdext::buffered_input_stream_base<stdext::buffered_stream>, stdext::buffered_output_stream_base<stdext::buffered_stream>   // 0x58 bytes
{
    blz::vector<unsigned char,blz::allocator<unsigned char> > _buffer; // 0x20
    unsigned char* _current;                                     // 0x38
    unsigned long long _buffered_size;                           // 0x40
    unsigned char* _last;                                        // 0x48
    stdext::stream* _wrapped;                                    // 0x50
    buffered_stream(const stdext::buffered_stream&);
    buffered_stream(stdext::stream&, unsigned long long);
    buffered_stream(unsigned long long);
    virtual ~buffered_stream();
    virtual void attach(stdext::stream&);   // slot 3
    virtual void detach();   // slot 4
    bool is_attached() const;
    virtual unsigned long long do_read(void*, unsigned long long);
    virtual unsigned long long do_skip(unsigned long long);
    virtual unsigned long long do_peek(void*, unsigned long long);
    virtual unsigned long long do_write(const void*, unsigned long long);
    stdext::buffered_stream& operator=(const stdext::buffered_stream&);
};

struct stdext::detail::to_utf_helper<char16_t,char>   // 0x1 bytes
{

};

class stdext::direct_readable   // 0x8 bytes
{
    virtual ~direct_readable();   // slot 0
    virtual unsigned long long direct_read(unsigned long long, const blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&) = 0;   // slot 1
    direct_readable(const stdext::direct_readable&);
    direct_readable();
    stdext::direct_readable& operator=(const stdext::direct_readable&);
};

class stdext::direct_writable   // 0x8 bytes
{
    virtual ~direct_writable();   // slot 0
    virtual unsigned long long direct_write(unsigned long long, const blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&) = 0;   // slot 1
    direct_writable(const stdext::direct_writable&);
    direct_writable();
    stdext::direct_writable& operator=(const stdext::direct_writable&);
};

class stdext::end_of_stream_error : stdext::stream_error   // 0x18 bytes
{
    end_of_stream_error(const char*);
    end_of_stream_error(const std::basic_string<char,std::char_traits<char>,std::allocator<char> >&);
    end_of_stream_error(stdext::end_of_stream_error&&);
    end_of_stream_error(const stdext::end_of_stream_error&);
    virtual ~end_of_stream_error();
    stdext::end_of_stream_error& operator=(stdext::end_of_stream_error&&);
    stdext::end_of_stream_error& operator=(const stdext::end_of_stream_error&);
};

class stdext::file_input_stream : stdext::input_stream, stdext::peekable, stdext::seekable, stdext::file_stream_base   // 0x20 bytes
{
    file_input_stream(const stdext::file_input_stream&);
    file_input_stream(const char*, stdext::utf8_encoding_tag_t);
    file_input_stream(const wchar_t*);
    file_input_stream();
    virtual ~file_input_stream();
    virtual unsigned long position() const;
    virtual void set_position(unsigned long);
    virtual unsigned long end_position() const;
    bool open(const char*, stdext::utf8_encoding_tag_t);
    bool open(const wchar_t*);
    virtual unsigned long long do_read(void*, unsigned long long);
    virtual unsigned long long do_skip(unsigned long long);
    virtual unsigned long long do_peek(void*, unsigned long long);
    stdext::file_input_stream& operator=(const stdext::file_input_stream&);
};

enum stdext::file_open_options : int
{
    none = 0,
    create = 512,
    truncate = 1024,
    create_exclusive = 2560,
};

class stdext::file_output_stream : stdext::output_stream, stdext::seekable, stdext::file_stream_base   // 0x18 bytes
{
    file_output_stream(const stdext::file_output_stream&);
    file_output_stream(const char*, stdext::utf8_encoding_tag_t, stdext::flags<enum stdext::file_open_options>);
    file_output_stream(const wchar_t*, stdext::flags<enum stdext::file_open_options>);
    file_output_stream();
    virtual ~file_output_stream();
    virtual unsigned long position() const;
    virtual void set_position(unsigned long);
    virtual unsigned long end_position() const;
    bool open(const char*, stdext::utf8_encoding_tag_t, stdext::flags<enum stdext::file_open_options>);
    bool open(const wchar_t*, stdext::flags<enum stdext::file_open_options>);
    virtual unsigned long long do_write(const void*, unsigned long long);
    stdext::file_output_stream& operator=(const stdext::file_output_stream&);
};

class stdext::file_stream : stdext::stream, stdext::peekable, stdext::seekable, stdext::file_stream_base   // 0x28 bytes
{
    file_stream(const stdext::file_stream&);
    file_stream(const char*, stdext::utf8_encoding_tag_t, stdext::flags<enum stdext::file_open_options>);
    file_stream(const wchar_t*, stdext::flags<enum stdext::file_open_options>);
    file_stream();
    virtual ~file_stream();
    virtual unsigned long position() const;
    virtual void set_position(unsigned long);
    virtual unsigned long end_position() const;
    bool open(const char*, stdext::utf8_encoding_tag_t, stdext::flags<enum stdext::file_open_options>);
    bool open(const wchar_t*, stdext::flags<enum stdext::file_open_options>);
    virtual unsigned long long do_read(void*, unsigned long long);
    virtual unsigned long long do_skip(unsigned long long);
    virtual unsigned long long do_peek(void*, unsigned long long);
    virtual unsigned long long do_write(const void*, unsigned long long);
    stdext::file_stream& operator=(const stdext::file_stream&);
};

class stdext::file_stream_base   // 0x8 bytes
{
    unsigned long long handle;                                   // 0x00
    file_stream_base(unsigned long long);
    ~file_stream_base();
    void close();
    bool is_open() const;
    unsigned long long native_handle() const;
    unsigned long position_impl() const;
    void set_position_impl(unsigned long);
    unsigned long end_position_impl() const;
    static const unsigned long long invalid_handle;
};

// one of 4 instances
class stdext::flags<enum OsMemoryOptions>   // 0x4 bytes
{
    unsigned int value;                                          // 0x00
    flags(unsigned int);
    flags(OsMemoryOptions);
    flags();
    stdext::flags<enum OsMemoryOptions>& operator&=(stdext::flags<enum OsMemoryOptions>);
    stdext::flags<enum OsMemoryOptions>& operator|=(stdext::flags<enum OsMemoryOptions>);
    stdext::flags<enum OsMemoryOptions>& operator^=(stdext::flags<enum OsMemoryOptions>);
    OsMemoryOptions operator enum OsMemoryOptions() const;
    unsigned int operator unsigned int() const;
    OsMemoryOptions get() const;
    bool test(OsMemoryOptions) const;
    bool test_any(OsMemoryOptions) const;
    stdext::flags<enum OsMemoryOptions>& mask(OsMemoryOptions);
    stdext::flags<enum OsMemoryOptions>& assign(OsMemoryOptions, bool);
    stdext::flags<enum OsMemoryOptions>& set(OsMemoryOptions);
    stdext::flags<enum OsMemoryOptions>& reset(OsMemoryOptions);
    stdext::flags<enum OsMemoryOptions>& toggle(OsMemoryOptions);
};

class stdext::input_stream   // 0x8 bytes
{
    virtual ~input_stream();   // slot 0
    virtual unsigned long long do_read(void*, unsigned long long) = 0;   // slot 1
    virtual unsigned long long do_skip(unsigned long long) = 0;   // slot 2
    input_stream(const stdext::input_stream&);
    input_stream();
    stdext::input_stream& operator=(const stdext::input_stream&);
};

class stdext::memory_input_stream : stdext::input_stream, stdext::peekable, stdext::seekable, stdext::direct_readable, stdext::memory_input_stream_base<stdext::memory_input_stream>   // 0x38 bytes
{
    const unsigned char* _current;                               // 0x20
    const unsigned char* _first;                                 // 0x28
    const unsigned char* _last;                                  // 0x30
    memory_input_stream(const stdext::memory_input_stream&);
    memory_input_stream(const void*, unsigned long long);
    virtual ~memory_input_stream();
    virtual unsigned long position() const;
    virtual void set_position(unsigned long);
    virtual unsigned long end_position() const;
    virtual unsigned long long direct_read(unsigned long long, const blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&);
    void reset(const void*, unsigned long long);
    const void* data() const;
    unsigned long long size() const;
    unsigned long long offset() const;
    virtual unsigned long long do_read(void*, unsigned long long);
    virtual unsigned long long do_skip(unsigned long long);
    virtual unsigned long long do_peek(void*, unsigned long long);
    stdext::memory_input_stream& operator=(const stdext::memory_input_stream&);
};

// one of 2 instances
class stdext::memory_input_stream_base<stdext::memory_stream>   // 0x1 bytes
{
    unsigned long long direct_read_impl(unsigned long long, const blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&);
    unsigned long long read_impl(void*, unsigned long long);
    unsigned long long skip_impl(unsigned long long);
    unsigned long long peek_impl(void*, unsigned long long);
    const stdext::memory_stream& self() const;
    stdext::memory_stream& self();
};

class stdext::memory_output_stream : stdext::output_stream, stdext::seekable, stdext::direct_writable, stdext::memory_output_stream_base<stdext::memory_output_stream>   // 0x30 bytes
{
    unsigned char* _current;                                     // 0x18
    unsigned char* _first;                                       // 0x20
    unsigned char* _last;                                        // 0x28
    memory_output_stream(const stdext::memory_output_stream&);
    memory_output_stream(void*, unsigned long long);
    virtual ~memory_output_stream();
    virtual unsigned long position() const;
    virtual void set_position(unsigned long);
    virtual unsigned long end_position() const;
    virtual unsigned long long direct_write(unsigned long long, const blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&);
    void reset(void*, unsigned long long);
    void* data() const;
    unsigned long long size() const;
    unsigned long long offset() const;
    virtual unsigned long long do_write(const void*, unsigned long long);
    stdext::memory_output_stream& operator=(const stdext::memory_output_stream&);
};

// one of 2 instances
class stdext::memory_output_stream_base<stdext::memory_stream>   // 0x1 bytes
{
    unsigned long long direct_write_impl(unsigned long long, const blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&);
    unsigned long long write_impl(const void*, unsigned long long);
    const stdext::memory_stream& self() const;
    stdext::memory_stream& self();
};

class stdext::memory_stream : stdext::stream, stdext::peekable, stdext::seekable, stdext::direct_readable, stdext::direct_writable, stdext::memory_input_stream_base<stdext::memory_stream>, stdext::memory_output_stream_base<stdext::memory_stream>   // 0x50 bytes
{
    unsigned char* _current;                                     // 0x38
    unsigned char* _first;                                       // 0x40
    unsigned char* _last;                                        // 0x48
    memory_stream(const stdext::memory_stream&);
    memory_stream(void*, unsigned long long);
    virtual ~memory_stream();
    virtual unsigned long position() const;
    virtual void set_position(unsigned long);
    virtual unsigned long end_position() const;
    virtual unsigned long long direct_read(unsigned long long, const blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&);
    virtual unsigned long long direct_write(unsigned long long, const blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&);
    void reset(void*, unsigned long long);
    void* data() const;
    unsigned long long size() const;
    unsigned long long offset() const;
    virtual unsigned long long do_read(void*, unsigned long long);
    virtual unsigned long long do_skip(unsigned long long);
    virtual unsigned long long do_peek(void*, unsigned long long);
    virtual unsigned long long do_write(const void*, unsigned long long);
    stdext::memory_stream& operator=(const stdext::memory_stream&);
};

// one of 3 instances
class stdext::multi_ref<stdext::stream,stdext::seekable>   // 0x10 bytes
{
    blz::tuple<stdext::stream &,stdext::seekable &> interfaces;  // 0x00
    multi_ref(stdext::stream&, stdext::seekable&);
    stdext::multi_ref<stdext::stream,stdext::seekable>& operator=(const stdext::multi_ref<stdext::stream,stdext::seekable>&);
};

class stdext::output_stream   // 0x8 bytes
{
    virtual ~output_stream();   // slot 0
    virtual unsigned long long do_write(const void*, unsigned long long) = 0;   // slot 1
    output_stream(const stdext::output_stream&);
    output_stream();
    stdext::output_stream& operator=(const stdext::output_stream&);
};

class stdext::peekable   // 0x8 bytes
{
    virtual ~peekable();   // slot 0
    virtual unsigned long long do_peek(void*, unsigned long long) = 0;   // slot 1
    peekable(const stdext::peekable&);
    peekable();
    stdext::peekable& operator=(const stdext::peekable&);
};

enum stdext::seek_from : int
{
    beginning = 0,
    current = 1,
    end = 2,
};

class stdext::seek_stream_error : stdext::stream_error   // 0x18 bytes
{
    seek_stream_error(const char*);
    seek_stream_error(const std::basic_string<char,std::char_traits<char>,std::allocator<char> >&);
    seek_stream_error(stdext::seek_stream_error&&);
    seek_stream_error(const stdext::seek_stream_error&);
    virtual ~seek_stream_error();
    stdext::seek_stream_error& operator=(stdext::seek_stream_error&&);
    stdext::seek_stream_error& operator=(const stdext::seek_stream_error&);
};

class stdext::seekable   // 0x8 bytes
{
    virtual ~seekable();   // slot 0
    virtual unsigned long position() const = 0;   // slot 1
    virtual void set_position(unsigned long) = 0;   // slot 2
    virtual unsigned long end_position() const = 0;   // slot 3
    unsigned long seek(stdext::seek_from, long);
    seekable(const stdext::seekable&);
    seekable();
    stdext::seekable& operator=(const stdext::seekable&);
};

class stdext::seekable_buffered_input_stream : stdext::buffered_input_stream, stdext::seekable, stdext::seekable_buffered_input_stream_base<stdext::seekable_buffered_input_stream>   // 0x50 bytes
{
    stdext::seekable* _seekable;                                 // 0x48
    seekable_buffered_input_stream(const stdext::seekable_buffered_input_stream&);
    seekable_buffered_input_stream(stdext::multi_ref<stdext::input_stream,stdext::seekable>, unsigned long long);
    seekable_buffered_input_stream(unsigned long long);
    virtual ~seekable_buffered_input_stream();
    virtual unsigned long position() const;
    virtual void set_position(unsigned long);
    virtual unsigned long end_position() const;
    void attach(stdext::multi_ref<stdext::input_stream,stdext::seekable>);
    virtual void attach(stdext::input_stream&);
    virtual void detach();
    stdext::seekable_buffered_input_stream& operator=(const stdext::seekable_buffered_input_stream&);
};

// one of 2 instances
class stdext::seekable_buffered_input_stream_base<stdext::seekable_buffered_stream>   // 0x1 bytes
{
    void set_position_impl(unsigned long);
    const stdext::seekable_buffered_stream& self() const;
    stdext::seekable_buffered_stream& self();
};

class stdext::seekable_buffered_output_stream : stdext::buffered_output_stream, stdext::seekable, stdext::seekable_buffered_output_stream_base<stdext::seekable_buffered_output_stream>   // 0x40 bytes
{
    stdext::seekable* _seekable;                                 // 0x38
    seekable_buffered_output_stream(const stdext::seekable_buffered_output_stream&);
    seekable_buffered_output_stream(stdext::multi_ref<stdext::output_stream,stdext::seekable>, unsigned long long);
    seekable_buffered_output_stream(unsigned long long);
    virtual ~seekable_buffered_output_stream();
    virtual unsigned long position() const;
    virtual void set_position(unsigned long);
    virtual unsigned long end_position() const;
    void attach(stdext::multi_ref<stdext::output_stream,stdext::seekable>);
    virtual void attach(stdext::output_stream&);
    virtual void detach();
    stdext::seekable_buffered_output_stream& operator=(const stdext::seekable_buffered_output_stream&);
};

// one of 2 instances
class stdext::seekable_buffered_output_stream_base<stdext::seekable_buffered_stream>   // 0x1 bytes
{
    void set_position_impl(unsigned long);
    const stdext::seekable_buffered_stream& self() const;
    stdext::seekable_buffered_stream& self();
};

class stdext::seekable_buffered_stream : stdext::buffered_stream, stdext::seekable, stdext::seekable_buffered_input_stream_base<stdext::seekable_buffered_stream>, stdext::seekable_buffered_output_stream_base<stdext::seekable_buffered_stream>   // 0x70 bytes
{
    stdext::seekable* _seekable;                                 // 0x68
    seekable_buffered_stream(const stdext::seekable_buffered_stream&);
    seekable_buffered_stream(stdext::multi_ref<stdext::stream,stdext::seekable>, unsigned long long);
    seekable_buffered_stream(unsigned long long);
    virtual ~seekable_buffered_stream();
    virtual unsigned long position() const;
    virtual void set_position(unsigned long);
    virtual unsigned long end_position() const;
    void attach(stdext::multi_ref<stdext::stream,stdext::seekable>);
    virtual void attach(stdext::stream&);
    virtual void detach();
    stdext::seekable_buffered_stream& operator=(const stdext::seekable_buffered_stream&);
};

class stdext::simple_input_stream : stdext::input_stream, stdext::simple_input_stream_base   // 0x48 bytes
{
    virtual ~simple_input_stream();
    virtual unsigned long long do_read(void*, unsigned long long);
    virtual unsigned long long do_skip(unsigned long long);
    simple_input_stream(const blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&, const blz::function<unsigned __int64 __cdecl(unsigned __int64)>&);
    simple_input_stream(blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&&, blz::function<unsigned __int64 __cdecl(unsigned __int64)>&&);
    simple_input_stream(const stdext::simple_input_stream&);
    stdext::simple_input_stream& operator=(const stdext::simple_input_stream&);
};

class stdext::simple_input_stream_base   // 0x40 bytes
{
    blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)> _read_op; // 0x00
    blz::function<unsigned __int64 __cdecl(unsigned __int64)> _skip_op; // 0x20
    simple_input_stream_base(stdext::simple_input_stream_base&&);
    simple_input_stream_base(const stdext::simple_input_stream_base&);
    simple_input_stream_base(blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&&, blz::function<unsigned __int64 __cdecl(unsigned __int64)>&&);
    simple_input_stream_base(const blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&, const blz::function<unsigned __int64 __cdecl(unsigned __int64)>&);
    ~simple_input_stream_base();
    stdext::simple_input_stream_base& operator=(stdext::simple_input_stream_base&&);
    stdext::simple_input_stream_base& operator=(const stdext::simple_input_stream_base&);
};

class stdext::simple_output_stream : stdext::output_stream, stdext::simple_output_stream_base   // 0x28 bytes
{
    virtual ~simple_output_stream();
    virtual unsigned long long do_write(const void*, unsigned long long);
    simple_output_stream(const blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&);
    simple_output_stream(blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&&);
    simple_output_stream(const stdext::simple_output_stream&);
    stdext::simple_output_stream& operator=(const stdext::simple_output_stream&);
};

class stdext::simple_output_stream_base   // 0x20 bytes
{
    blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)> _write_op; // 0x00
    simple_output_stream_base(stdext::simple_output_stream_base&&);
    simple_output_stream_base(const stdext::simple_output_stream_base&);
    simple_output_stream_base(blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&&);
    simple_output_stream_base(const blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&);
    ~simple_output_stream_base();
    stdext::simple_output_stream_base& operator=(stdext::simple_output_stream_base&&);
    stdext::simple_output_stream_base& operator=(const stdext::simple_output_stream_base&);
};

class stdext::simple_stream : stdext::stream, stdext::simple_input_stream_base, stdext::simple_output_stream_base   // 0x70 bytes
{
    simple_stream(const stdext::simple_stream&);
    simple_stream(blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&&, blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&&, blz::function<unsigned __int64 __cdecl(unsigned __int64)>&&);
    simple_stream(const blz::function<unsigned __int64 __cdecl(void *,unsigned __int64)>&, const blz::function<unsigned __int64 __cdecl(void const *,unsigned __int64)>&, const blz::function<unsigned __int64 __cdecl(unsigned __int64)>&);
    virtual ~simple_stream();
    virtual unsigned long long do_read(void*, unsigned long long);
    virtual unsigned long long do_skip(unsigned long long);
    virtual unsigned long long do_write(const void*, unsigned long long);
    stdext::simple_stream& operator=(const stdext::simple_stream&);
};

class stdext::stream : stdext::input_stream, stdext::output_stream   // 0x10 bytes
{
    virtual ~stream();
    stream(const stdext::stream&);
    stream();
    stdext::stream& operator=(const stdext::stream&);
};

class stdext::stream_error : std::runtime_error   // 0x18 bytes
{
    stream_error(const std::basic_string<char,std::char_traits<char>,std::allocator<char> >&);
    stream_error(const char*);
    stream_error(stdext::stream_error&&);
    stream_error(const stdext::stream_error&);
    virtual ~stream_error();
    stdext::stream_error& operator=(stdext::stream_error&&);
    stdext::stream_error& operator=(const stdext::stream_error&);
};

class stdext::stream_overflow_error : stdext::stream_error   // 0x18 bytes
{
    stream_overflow_error(const char*);
    stream_overflow_error(const std::basic_string<char,std::char_traits<char>,std::allocator<char> >&);
    stream_overflow_error(stdext::stream_overflow_error&&);
    stream_overflow_error(const stdext::stream_overflow_error&);
    virtual ~stream_overflow_error();
    stdext::stream_overflow_error& operator=(stdext::stream_overflow_error&&);
    stdext::stream_overflow_error& operator=(const stdext::stream_overflow_error&);
};

// one of 2 instances
class stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>   // 0x8 bytes
{
    stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>::control_block_base* cb; // 0x00
    unique_multi_ptr(decltype(nullptr));
    unique_multi_ptr(stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>&&);
    unique_multi_ptr(const stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>&);
    unique_multi_ptr();
    stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>& operator=(decltype(nullptr));
    stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>& operator=(stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>&&);
    stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>& operator=(const stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>&);
    ~unique_multi_ptr();
    bool operator bool() const;
    void reset(decltype(nullptr));
    void swap(stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>&);
    void unset();
};

struct stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>::control_block_base   // 0x18 bytes
{
    blz::tuple<stdext::input_stream *,stdext::seekable *> interfaces; // 0x08
    virtual void ~control_block_base();   // slot 0
    virtual void destroy() = 0;   // slot 1
    void control_block_base(const stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>::control_block_base&);
    void control_block_base();
    stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>::control_block_base& operator=(const stdext::unique_multi_ptr<stdext::input_stream,stdext::seekable>::control_block_base&);
};

struct stdext::utf8_encoding_tag_t   // 0x1 bytes
{

};

enum stdext::utf_result : int
{
    ok = 0,
    partial_read = 1,
    partial_write = 2,
    error = 3,
};

struct stdext::utfstate_t   // 0x4 bytes
{
    unsigned int code : 24;                                      // 0x00
    unsigned int produced : 2;                                   // 0x00
    unsigned int consumed : 2;                                   // 0x00
    unsigned int remaining : 2;                                  // 0x00
    unsigned int reserved : 2;                                   // 0x00
    utfstate_t();
};
