// OpenEXR 2.2.1, IlmImf/ImfMultiPartInputFile.cpp, as published.
struct Source;
namespace std
{
template <class T> struct char_traits;
template <class T> class allocator;
template <class C, class T, class A> class basic_string
{
public:
    basic_string(const basic_string&);
    ~basic_string();
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
typedef basic_string<char, char_traits<char>, allocator<char>> string;
}
namespace stdext {
class exception
{
public:
    exception(const exception&);   // 0x00000001431F1850
    virtual ~exception() noexcept;
    char _unk[8];
};
}
namespace Iex {
class BaseExc : public std::string, public stdext::exception
{
public:
    BaseExc(const BaseExc&);   // 0x00000001438315D0
    virtual ~BaseExc() noexcept;
    void* _unk[5];
};
}
namespace Iex {
class InputExc : public Iex::BaseExc
{
public:
    InputExc(const char*);   // 0x0000000143859070
    InputExc(const Source*);   // 0x0000000143980670
    InputExc(const InputExc&);   // 0x0000000143848B50
    virtual ~InputExc() noexcept;   // 0x0000000143849650
};
}
namespace Iex {
class ArgExc : public Iex::BaseExc
{
public:
    ArgExc(const char*);   // 0x0000000143848A40
    ArgExc(const ArgExc&);   // 0x000000014382EEE0
    virtual ~ArgExc() noexcept;   // 0x000000014382F2C0
};
}

struct V2f
{
    V2f(float, float);   // 0x00000001431F0AB0
    float x, y;
};
enum LineOrder : int { INCREASING_Y };
enum Compression : int { ZIP_COMPRESSION = 3 };
struct IStream;

namespace NsA
{
struct Sum
{
    Sum(const Sum&);
    ~Sum();   // 0x0000000140886B70
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
}
namespace NsB
{
struct Sum
{
    Sum(const Sum&);
    ~Sum();   // 0x0000000140886B70
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
}
namespace NsC
{
struct Sum
{
    Sum(const Sum&);
    ~Sum();   // 0x0000000140886B70
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
}
namespace NsD
{
struct String
{
    String();   // 0x0000000140885C30
    ~String();   // 0x0000000140886B70
    String& operator+=(NsA::Sum&&);   // 0x0000000143834730
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
NsA::Sum operator+(const char*, const String&);   // 0x000000014397C1F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
using NsD::String;
namespace NsA
{
NsB::Sum operator+(Sum&&, const char*);   // 0x0000000143844570
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
namespace NsB
{
NsC::Sum operator+(Sum&&, const String&);   // 0x0000000143844510
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
extern const String TILEDIMAGE;   // 0x000000014B0E68C0
extern const String SCANLINEIMAGE;   // 0x000000014B0E68E8

bool isMultiPart(int version);   // 0x000000014393B3B0
bool isNonImage(int version);   // 0x000000014393B3F0
bool isTiledVersion(int version);   // 0x000000014393B430
namespace NsT
{
bool isTiled(const String& name);   // 0x0000000143927FB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}

struct Header
{
    Header(int width = 64, int height = 64, float pixelAspectRatio = 1, const V2f& screenWindowCenter = V2f(0, 0), float screenWindowWidth = 1, LineOrder lineOrder = INCREASING_Y, Compression = ZIP_COMPRESSION);   // 0x000000014383F660
    ~Header();   // 0x000000014383F980
    void readFrom(IStream& is, int& version);   // 0x0000000143842A80
    bool readsNothing();   // 0x0000000143842820
    bool hasType() const;   // 0x0000000143840F10
    void setType(const String&);   // 0x0000000143840C60
    const String& type() const;   // 0x0000000143840EB0
    bool hasName() const;   // 0x0000000143840C10
    const String& name() const;   // 0x0000000143840BB0
    void sanityCheck(bool isTiled = false, bool isMultipartFile = false) const;   // 0x00000001438414D0
    void* a[4];
};
struct HeaderVector
{
    void push_back(const Header&);   // 0x0000000143984720
    unsigned __int64 size() const;   // 0x0000000143984850
    Header& operator[](unsigned __int64);   // 0x0000000143981850
    void* a[4];
};
struct StringVector
{
    StringVector();   // 0x0000000140885F60
    ~StringVector();   // 0x0000000140886D90
    unsigned __int64 size() const;   // 0x0000000143926A10
    String& operator[](unsigned __int64);   // 0x0000000140887470
    void* a[4];
};
struct SetIterator
{
    SetIterator(const SetIterator&);
    ~SetIterator();   // 0x000000014382F090
    bool operator!=(const SetIterator&) const;   // 0x00000001439811C0
    void* a[3];
};
struct SetInsert
{
    SetInsert(const SetInsert&);
    ~SetInsert();   // 0x000000014382F290
    void* a[4];
};
struct StringSet
{
    StringSet();   // 0x0000000143980070
    ~StringSet();   // 0x0000000143980B10
    SetIterator find(const String&) const;   // 0x0000000143984390
    SetIterator end() const;   // 0x00000001439842D0
    SetInsert insert(const String&);   // 0x000000014382E5F0
    void* a[3];
};
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
struct InputPartData
{
    InputPartData(void* mutex, const Header& header, int partNumber, int numThreads, int version);   // 0x00000001439AA240
    void* a[12];
};
struct PartVector
{
    void push_back(InputPartData*&&);   // 0x00000001439846A0
    void* a[4];
};
struct MultiPartData
{
    bool checkSharedAttributesValues(const Header&, const Header&, StringVector&) const;   // 0x000000014397AAB0
    void readChunkOffsetTables(bool);   // 0x000000014397A8C0
    char _unk0[0x30];
    IStream* is;
    char _unk38[8];
    int version;
    int _unk44;
    PartVector parts;
    int numThreads;
    bool reconstructChunkOffsetTable;
    char _unk6D[0x1B];
    HeaderVector _headers;
};
struct MultiPartInputFile
{
    void readMagicNumberAndVersionField(IStream&, int&);   // 0x0000000143960110
    void initialize();
    void* vftable;
    MultiPartData* _data;
};
static const bool strictSharedAttribute = true;

// 0x0000000143979390
void MultiPartInputFile::initialize()
{
    readMagicNumberAndVersionField(*_data->is, _data->version);

    bool multipart = isMultiPart(_data->version);
    bool tiled = isTiledVersion(_data->version);

    if (tiled && multipart)
        throw Iex::InputExc("Multipart files cannot have the tiled bit set");

    int pos = 0;
    while (true)
    {
        Header header;
        header.readFrom(*_data->is, _data->version);
        if (header.readsNothing())
        {
            pos++;
            break;
        }
        _data->_headers.push_back(header);
        if (multipart == false)
            break;
    }

    for (unsigned __int64 i = 0; i < _data->_headers.size(); i++)
    {
        if (_data->_headers[i].hasType() == false)
        {
            if (multipart)
                throw Iex::ArgExc("Every header in a multipart file should have a type");
            _data->_headers[i].setType(tiled ? TILEDIMAGE : SCANLINEIMAGE);
        }
        else
        {
            if (!multipart && !isNonImage(_data->version))
                _data->_headers[i].setType(tiled ? TILEDIMAGE : SCANLINEIMAGE);
        }

        if (_data->_headers[i].hasName() == false)
        {
            if (multipart)
                throw Iex::ArgExc("Every header in a multipart file should have a name");
        }

        if (NsT::isTiled(_data->_headers[i].type()))
            _data->_headers[i].sanityCheck(true, multipart);
        else
            _data->_headers[i].sanityCheck(false, multipart);
    }

    if (multipart)
    {
        StringSet names;
        for (unsigned __int64 i = 0; i < _data->_headers.size(); i++)
        {
            if (names.find(_data->_headers[i].name()) != names.end())
            {
                throw Iex::InputExc((const Source*)&(const NsB::Sum&)("Header name " + _data->_headers[i].name() + " is not a unique name."));
            }
            names.insert(_data->_headers[i].name());
        }
    }

    if (multipart && strictSharedAttribute)
    {
        for (unsigned __int64 i = 1; i < _data->_headers.size(); i++)
        {
            StringVector attrs;
            if (_data->checkSharedAttributesValues(_data->_headers[0], _data->_headers[i], attrs))
            {
                String attrNames;
                for (unsigned __int64 j = 0; j < attrs.size(); j++)
                    attrNames += " " + attrs[j];
                throw Iex::InputExc((const Source*)&(const NsC::Sum&)("Header name " + _data->_headers[i].name() + " has non-conforming shared attributes: " + attrNames));
            }
        }
    }

    for (unsigned __int64 i = 0; i < _data->_headers.size(); i++)
        _data->parts.push_back(new InputPartData(_data, _data->_headers[i], (int)i, _data->numThreads, _data->version));

    _data->readChunkOffsetTables(_data->reconstructChunkOffsetTable);
}
