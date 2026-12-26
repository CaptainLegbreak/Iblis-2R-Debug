// OpenEXR 2.2.1, IlmImf/ImfInputFile.cpp, as published.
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
class ArgExc : public Iex::BaseExc
{
public:
    ArgExc(const char*);   // 0x0000000143848A40
    ArgExc(const ArgExc&);   // 0x000000014382EEE0
    virtual ~ArgExc() noexcept;   // 0x000000014382F2C0
};
}

extern "C" int strcmp(const char*, const char*);
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself
enum PixelType : int { UINT = 0, HALF = 1, FLOAT = 2 };
struct half
{
    half();   // 0x00000001431F1980
    unsigned short _h;
};
// the compiler's `vector constructor iterator'
void __cdecl __vec_ctor(void*, unsigned __int64, unsigned __int64, void* (__cdecl*)(void*));   // 0x000000014033B950
struct Slice
{
    Slice(PixelType type, char* base, unsigned __int64 xStride, unsigned __int64 yStride, int xSampling, int ySampling, double fillValue, bool xTileCoords, bool yTileCoords);   // 0x000000014392B740
    PixelType type;
    char* base;
    unsigned __int64 xStride;
    unsigned __int64 yStride;
    int xSampling;
    int ySampling;
    double fillValue;
    bool xTileCoords;
    bool yTileCoords;
};
struct ConstIterator
{
    ConstIterator(const ConstIterator&);
    ~ConstIterator();   // 0x0000000143934F10
    ConstIterator& operator++();   // 0x000000014393B1C0
    const char* name() const;   // 0x000000014393B470
    const Slice& slice() const;   // 0x0000000143937610
    bool operator!=(const ConstIterator&) const;   // 0x000000014393AF10
    void* a[3];
};
struct SliceMap
{
    SliceMap();   // 0x0000000143857FB0
    SliceMap& operator=(const SliceMap&);
    void* a[3];
};
struct FrameBuffer
{
    void insert(const char name[], const Slice& slice);   // 0x000000014392B7E0
    ConstIterator begin() const;   // 0x000000014392BE90
    ConstIterator end() const;   // 0x000000014392BF30
    FrameBuffer& operator=(const FrameBuffer&);   // 0x0000000143935120
    SliceMap _map;
};
struct V2i { int x, y; };
struct Box2i { V2i min, max; };
struct Header
{
    const Box2i& dataWindow() const;   // 0x00000001438408A0
    void* a[4];
};
struct TiledInputFile
{
    void setFrameBuffer(const FrameBuffer&);   // 0x0000000143970D20
    unsigned int tileYSize() const;   // 0x0000000143971660
    int levelWidth(int) const;   // 0x0000000143971880
};
struct ScanLineInputFile
{
    void setFrameBuffer(const FrameBuffer&);   // 0x00000001439606F0
};
struct CompositeDeepScanLine
{
    void setFrameBuffer(const FrameBuffer&);   // 0x0000000143984A00
};
struct Mutex
{
    void* a[6];
};
struct Lock
{
    Lock(const Mutex&, bool autoLock = true);   // 0x000000014383D810
    ~Lock();   // 0x000000014383DA70
    void* a[2];
};
struct InputFileData : Mutex
{
    void deleteCachedBuffer();   // 0x0000000143939AE0
    Header header;
    int version;
    bool isTiled;
    TiledInputFile* tFile;
    ScanLineInputFile* sFile;
    void* dsFile[3];
    FrameBuffer tFileBuffer;
    FrameBuffer* cachedBuffer;
    CompositeDeepScanLine* compositor;
    int cachedTileY;
    int offset;
};
struct InputFile
{
    void setFrameBuffer(const FrameBuffer& frameBuffer);
    void* vftable;
    InputFileData* _data;
};

// 0x0000000143937E80
void InputFile::setFrameBuffer(const FrameBuffer& frameBuffer)
{
    if (_data->isTiled)
    {
        Lock lock(*_data);

        const FrameBuffer& oldFrameBuffer = _data->tFileBuffer;

        ConstIterator i = oldFrameBuffer.begin();
        ConstIterator j = frameBuffer.begin();

        while (i != oldFrameBuffer.end() && j != frameBuffer.end())
        {
            if (strcmp(i.name(), j.name()) || i.slice().type != j.slice().type)
                break;

            ++i;
            ++j;
        }

        if (i != oldFrameBuffer.end() || j != frameBuffer.end())
        {
            _data->deleteCachedBuffer();
            _data->cachedTileY = -1;

            const Box2i& dataWindow = _data->header.dataWindow();
            _data->cachedBuffer = new FrameBuffer();
            _data->offset = dataWindow.min.x;

            int tileRowSize = (dataWindow.max.x - dataWindow.min.x + 1) * _data->tFile->tileYSize();

            for (ConstIterator k = frameBuffer.begin(); k != frameBuffer.end(); ++k)
            {
                Slice s = k.slice();

                switch (s.type)
                {
                case UINT:
                    _data->cachedBuffer->insert(k.name(), Slice(UINT, (char*)(new unsigned int[tileRowSize] - _data->offset), sizeof(unsigned int), sizeof(unsigned int) * _data->tFile->levelWidth(0), 1, 1, s.fillValue, false, true));
                    break;

                case HALF:
                    _data->cachedBuffer->insert(k.name(), Slice(HALF, (char*)(new half[tileRowSize] - _data->offset), sizeof(half), sizeof(half) * _data->tFile->levelWidth(0), 1, 1, s.fillValue, false, true));
                    break;

                case FLOAT:
                    _data->cachedBuffer->insert(k.name(), Slice(FLOAT, (char*)(new float[tileRowSize] - _data->offset), sizeof(float), sizeof(float) * _data->tFile->levelWidth(0), 1, 1, s.fillValue, false, true));
                    break;

                default:
                    throw Iex::ArgExc("Unknown pixel data type.");
                }
            }

            _data->tFile->setFrameBuffer(*_data->cachedBuffer);
        }

        _data->tFileBuffer = frameBuffer;
    }
    else if (_data->compositor)
    {
        _data->compositor->setFrameBuffer(frameBuffer);
    }
    else
    {
        _data->sFile->setFrameBuffer(frameBuffer);
        _data->tFileBuffer = frameBuffer;
    }
}
