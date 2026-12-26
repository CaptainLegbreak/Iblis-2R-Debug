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
    ArgExc(const Source*);   // 0x00000001438489F0
    ArgExc(const char*);   // 0x0000000143848A40
    ArgExc(const ArgExc&);   // 0x000000014382EEE0
    virtual ~ArgExc() noexcept;   // 0x000000014382F2C0
};
}


enum Compression : int
{
    NO_COMPRESSION, RLE_COMPRESSION, ZIPS_COMPRESSION, ZIP_COMPRESSION, PIZ_COMPRESSION,
    PXR24_COMPRESSION, B44_COMPRESSION, B44A_COMPRESSION, DWAA_COMPRESSION, DWAB_COMPRESSION
};
struct StringTemp
{
    StringTemp(const StringTemp&);
    ~StringTemp();   // 0x0000000140886B70
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
struct String
{
    ~String();   // 0x0000000140886B70
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned __int64 m_nSize;
    unsigned __int64 m_nReserved;
};
StringTemp operator+(const char*, const String&);   // 0x000000014397C1F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool operator==(const String&, const String&);   // 0x00000001419AAEC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const String DEEPTILE;   // 0x000000014B0E6898
extern const String DEEPSCANLINE;   // 0x000000014B0E6910

bool isMultiPart(int version);   // 0x000000014393B3B0
bool isNonImage(int version);   // 0x000000014393B3F0
bool isTiledType(const String& name);   // 0x0000000143927FB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool isSupportedType(const String& name);   // 0x0000000143928070
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct V2i { int x, y; };
struct Box2i { V2i min, max; };
struct Header
{
    bool hasType() const;   // 0x0000000143840F10
    const String& type() const;   // 0x0000000143840EB0
    const Compression& compression() const;   // 0x0000000143840AE0
    const Box2i& dataWindow() const;   // 0x00000001438408A0
    void* a[7];
};
struct Int64Vector
{
    unsigned __int64 size() const;   // 0x00000001439375D0
    unsigned __int64& operator[](unsigned __int64);   // 0x0000000143935410
    void* a[4];
};
struct Vector2
{
    unsigned __int64 size() const;   // 0x0000000143984810
    Int64Vector& operator[](unsigned __int64);   // 0x0000000143981750
    void* a[4];
};
struct Vector3
{
    Vector3(const Vector3&);   // 0x0000000143980210
    ~Vector3();   // 0x00000001439770D0
    unsigned __int64 size() const;   // 0x00000001439847D0
    Vector2& operator[](unsigned __int64);   // 0x0000000143981650
    void* a[4];
};
struct TileOffsets
{
    ~TileOffsets();   // 0x00000001439771D0
    bool isValidTile(int dx, int dy, int lx, int ly) const;   // 0x00000001439A4DA0
    unsigned __int64& operator()(int dx, int dy, int lx, int ly);   // 0x00000001439A4940
    const Vector3& getOffsets() const;   // 0x00000001439A5060
    void* a[6];
};
void operator delete(void*, unsigned __int64);   // 0x00000001437D55F0
struct OffsetsAllocator
{
    OffsetsAllocator();   // 0x0000000143980000
};
struct TileOffsetsVector
{
    explicit TileOffsetsVector(unsigned __int64, const OffsetsAllocator& = OffsetsAllocator());   // 0x00000001439801B0
    ~TileOffsetsVector();   // 0x0000000143980C30
    TileOffsets*& operator[](unsigned __int64);   // 0x0000000143981550
    void* a[4];
};
struct IntAllocator
{
    IntAllocator();   // 0x000000014397FFE0
};
struct IntVector
{
    explicit IntVector(unsigned __int64, const IntAllocator& = IntAllocator());   // 0x00000001439800F0
    ~IntVector();   // 0x0000000143980B30
    int& operator[](unsigned __int64);   // 0x0000000143981250
    void* a[4];
};
struct InputPartData
{
    Header header;
    Int64Vector chunkOffsets;
};
struct PartVector
{
    unsigned __int64 size() const;   // 0x0000000143984790
    InputPartData* const& operator[](unsigned __int64) const;   // 0x0000000143981450
    void* a[4];
};
struct IStream
{
    virtual ~IStream();
    virtual bool isMemoryMapped() const;
    virtual bool read(char c[], int n);
    virtual char* readMemoryMapped(int n);
    virtual unsigned __int64 tellg();
    virtual void seekg(unsigned __int64 pos);
    virtual void clear();
};
namespace NsI
{
void read(IStream& is, int& v);   // 0x00000001431EFC90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
namespace NsU
{
void read(IStream& is, unsigned __int64& v);   // 0x00000001439685C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
using NsI::read;
using NsU::read;
struct MultiPartData
{
    TileOffsets* createTileOffsets(const Header& header);   // 0x000000014397AD60
    void chunkOffsetReconstruction(IStream& is, const PartVector& parts);
    char _unk0[0x30];
    IStream* is;
    char _unk38[8];
    int version;
};

// 0x0000000143979D80
void MultiPartData::chunkOffsetReconstruction(IStream& is, const PartVector& parts)
{

    unsigned __int64 position = is.tellg();

    for (size_t i = 0; i < parts.size(); i++)
    {
        Header& header=parts[i]->header;
        if(!header.hasType() && (isMultiPart(version) || isNonImage(version)))
        {
            throw Iex::ArgExc("cannot reconstruct incomplete file: part with missing type");
        }
        if(!isSupportedType(header.type()))
        {
            throw Iex::ArgExc((const Source*)&(const StringTemp&)("cannot reconstruct incomplete file: part with unknown type " + header.type()));
        }
    }
    size_t total_chunks = 0;

    TileOffsetsVector tileOffsets(parts.size());
    IntVector rowsizes(parts.size());

    for(size_t i = 0 ; i < parts.size() ; i++)
    {
        total_chunks += parts[i]->chunkOffsets.size();
        if (isTiledType(parts[i]->header.type()))
        {
            tileOffsets[i] = createTileOffsets(parts[i]->header);
        }else{
            tileOffsets[i] = 0;
            switch(parts[i]->header.compression())
            {
                case DWAB_COMPRESSION :
                    rowsizes[i] = 256;
                    break;
                case PIZ_COMPRESSION :
                case B44_COMPRESSION :
                case B44A_COMPRESSION :
                case DWAA_COMPRESSION :
                    rowsizes[i]=32;
                    break;
                case ZIP_COMPRESSION :
                case PXR24_COMPRESSION :
                    rowsizes[i]=16;
                    break;
                case ZIPS_COMPRESSION :
                case RLE_COMPRESSION :
                case NO_COMPRESSION :
                    rowsizes[i]=1;
                    break;
                default :
                    throw(Iex::ArgExc("Unknown compression method in chunk offset reconstruction"));
            }
        }
     }

     try
     {

        unsigned __int64 chunk_start = position;
        for (size_t i = 0; i < total_chunks ; i++)
        {

            int partNumber = 0;
            if(isMultiPart(version))
            {
                read (is, partNumber);
            }

            if(partNumber<0 || partNumber>int(parts.size()))
            {
                throw int();
            }

            Header& header = parts[partNumber]->header;

            unsigned __int64 size_of_chunk=0;

            if (isTiledType(header.type()))
            {
                int tilex,tiley,levelx,levely;
                read (is, tilex);
                read (is, tiley);
                read (is, levelx);
                read (is, levely);

                if(!tileOffsets[partNumber])
                {
                    throw int();
                }

                if(!tileOffsets[partNumber]->isValidTile(tilex,tiley,levelx,levely))
                {
                    throw int();
                }

                (*tileOffsets[partNumber])(tilex,tiley,levelx,levely)=chunk_start;
                if(header.type()==DEEPTILE)
                {
                    unsigned __int64 packed_offset;
                    unsigned __int64 packed_sample;
                    read (is, packed_offset);
                    read (is, packed_sample);
                    size_of_chunk=packed_offset+packed_sample+40;
                }
                else
                {
                    int chunksize;
                    read (is, chunksize);
                    size_of_chunk=chunksize+20;
                }
            }
            else
            {
                int y_coordinate;
                read (is, y_coordinate);

                y_coordinate -= header.dataWindow().min.y;
                y_coordinate /= rowsizes[partNumber];

                if(y_coordinate < 0 || y_coordinate >= int(parts[partNumber]->chunkOffsets.size()))
                {
                    throw int();
                }

                parts[partNumber]->chunkOffsets[y_coordinate]=chunk_start;

                if(header.type()==DEEPSCANLINE)
                {
                    unsigned __int64 packed_offset;
                    unsigned __int64 packed_sample;
                    read (is, packed_offset);
                    read (is, packed_sample);

                    size_of_chunk=packed_offset+packed_sample+28;
                }
                else
                {
                    int chunksize;
                    read (is, chunksize);
                    size_of_chunk=chunksize+8;
                }
            }

            if(isMultiPart(version))
            {
                chunk_start+=4;
            }

            chunk_start+=size_of_chunk;

            is.seekg(chunk_start);
        }
    }
    catch (...)
    {
    }

    for(size_t partNumber=0;partNumber<parts.size();partNumber++)
    {
        if(tileOffsets[partNumber])
        {
            size_t pos=0;
            Vector3 offsets = tileOffsets[partNumber]->getOffsets();
            for (size_t l = 0; l < offsets.size(); l++)
                for (size_t y = 0; y < offsets[l].size(); y++)
                    for (size_t x = 0; x < offsets[l][y].size(); x++)
                    {
                        parts[ partNumber ]->chunkOffsets[pos] = offsets[l][y][x];
                        pos++;
                    }
           delete tileOffsets[partNumber];
        }
    }

    is.clear();
    is.seekg (position);
}
