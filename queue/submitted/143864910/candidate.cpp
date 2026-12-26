// Imf::DwaCompressor::uncompress of OpenEXR 2.2's ImfDwaCompressor.cpp (BSD-3-Clause, DreamWorks Animation), with the declarations it needs.
#include <stddef.h>
#include <string.h>

extern "C" double ceil(double);
void* operator new[](size_t nSize);   // 0x00000001437D56A0
// iblis: differs the library's own name and prototype
void operator delete[](void* pMemory);   // 0x00000001437D56D0
// iblis: differs the operator itself, for delete[]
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
    BaseExc(const char*);   // 0x0000000143831180
    BaseExc(const BaseExc&);   // 0x00000001438315D0
    virtual ~BaseExc() noexcept;   // 0x0000000143831650
    void* _unk[5];
};
}
namespace Iex {
class InputExc : public Iex::BaseExc
{
public:
    InputExc(const char*);   // 0x0000000143859070
    InputExc(const InputExc&);   // 0x0000000143848B50
    virtual ~InputExc() noexcept;   // 0x0000000143849650
};
}
namespace Iex {
class NoImplExc : public Iex::BaseExc
{
public:
    NoImplExc(const char*);   // 0x00000001439182F0
    NoImplExc(const NoImplExc&);   // 0x00000001439182A0
    virtual ~NoImplExc() noexcept;   // 0x00000001439190E0
};
}

typedef unsigned __int64 Int64;
typedef unsigned long uLongf;
typedef unsigned long uLong;
typedef unsigned char Bytef;
int sub_00000001447F3D20(Bytef*, uLongf*, const Bytef*, uLong);   // 0x00000001447F3D20
// iblis: differs the library's own name and prototype

namespace std
{
template <class T> const T& min(const T&, const T&);
template <> const int& min<int>(const int&, const int&);   // 0x0000000143857EA0
}

namespace Imath
{
struct V2i
{
    int x;
    int y;
};
struct Box2i
{
    V2i min;
    V2i max;
};
int modp(int x, int y);   // 0x0000000143858680
}

namespace Imf
{
enum PixelType
{
    UINT,
    HALF,
    FLOAT
};
int pixelTypeSize(PixelType type);   // 0x0000000143958660
void hufUncompress(const char compressed[], int nCompressed, unsigned short raw[], int nRaw);   // 0x0000000143954E90
int rleUncompress(int inLength, int maxLength, const signed char in[], char out[]);   // 0x000000014395F240
// iblis: differs the library's own name and prototype
namespace Xdr
{
void read(const char*& in, Int64& v);   // 0x0000000143915670
// iblis: differs the library's own name and prototype
}
namespace XdrShort
{
void read(const char*& in, unsigned short& v);   // 0x00000001439154C0
// iblis: differs the library's own name and prototype
int size();   // 0x00000001439158B0
// iblis: differs the library's own name and prototype
}
void interleaveByte2(char* dst, char* src0, char* src1, int numBytes);   // 0x000000014386B560
extern unsigned short dwaCompressorToLinear[];   // 0x00000001482F1450

class Compressor
{
  public:
    virtual ~Compressor();
    virtual int numScanLines() const = 0;
};
class Zip
{
  public:
    int uncompress(const char* compressed, int compressedSize, char* raw);   // 0x00000001439545F0
};

enum CompressorScheme
{
    UNKNOWN = 0,
    LOSSY_DCT,
    RLE,
    NUM_COMPRESSOR_SCHEMES
};
enum AcCompression
{
    STATIC_HUFFMAN,
    DEFLATE
};
enum DataSizesSingle
{
    VERSION = 0,
    UNKNOWN_UNCOMPRESSED_SIZE,
    UNKNOWN_COMPRESSED_SIZE,
    AC_COMPRESSED_SIZE,
    DC_COMPRESSED_SIZE,
    RLE_COMPRESSED_SIZE,
    RLE_UNCOMPRESSED_SIZE,
    RLE_RAW_SIZE,
    AC_UNCOMPRESSED_COUNT,
    DC_UNCOMPRESSED_COUNT,
    AC_COMPRESSION,
    NUM_SIZES_SINGLE
};

struct ChannelData
{
    char _unk0x00[0x28];                // std::string name
    CompressorScheme compression;       // 0x28
    int xSampling;                      // 0x2C
    int ySampling;                      // 0x30
    PixelType type;                     // 0x34
    bool pLinear;                       // 0x38
    int width;                          // 0x3C
    int height;                         // 0x40
    char* planarUncBuffer;              // 0x48
    char* planarUncBufferEnd;           // 0x50
    char* planarUncRle[4];              // 0x58
    char* planarUncRleEnd[4];           // 0x78
};
struct CscChannelSet
{
    int idx[3];
};
struct Classifier
{
    Classifier(const char*& ptr, int size);   // 0x0000000143917930
    ~Classifier();   // 0x0000000143918FF0
    size_t size() const;   // 0x0000000143921C60
    void* _unk0x00;                     // 0x00: std::string _suffix
    char _unk0x08[16];                  // 0x08
    size_t _unk0x18[2];                 // 0x18
    CompressorScheme _scheme;           // 0x28
    PixelType _type;                    // 0x2C
    int _cscIdx;                        // 0x30
    bool _caseInsensitive;              // 0x34
};

// The vectors, each by the addresses of its own instances
struct ChannelDatas
{
    size_t size() const;   // 0x0000000143921AB0
    ChannelData& operator[](size_t);   // 0x0000000143919760
    void* _unk0x00[4];
};
struct CscChannelSets
{
    size_t size() const;   // 0x0000000143921B50
    CscChannelSet& operator[](size_t);   // 0x0000000143919B60
    void* _unk0x00[4];
};
struct Classifiers
{
    void clear();   // 0x00000001439208E0
    void push_back(const Classifier&);   // 0x00000001439217F0
    void* _unk0x00[4];
};
struct CharPtrs
{
    void push_back(char* const&);   // 0x0000000143921750
    char*& operator[](size_t);   // 0x0000000143919460
    void* _unk0x00[4];
};
struct CharPtrsAllocator
{
    CharPtrsAllocator();   // 0x00000001439169E0
};
struct RowPtrs
{
    explicit RowPtrs(size_t, const CharPtrsAllocator& = CharPtrsAllocator());   // 0x0000000143917540
    ~RowPtrs();   // 0x0000000143918E40
    CharPtrs& operator[](size_t);   // 0x0000000143919E60
    void* _unk0x00[4];
};
struct BoolAllocator
{
    BoolAllocator();   // 0x00000001419B3570
};
struct BoolReference
{
    ~BoolReference();   // 0x00000001419B4B80
    BoolReference& operator=(bool);   // 0x00000001419B5680
    operator bool() const;   // 0x00000001419B6110
    void* _unk0x00[4];
};
struct Bools
{
    explicit Bools(size_t, const BoolAllocator& = BoolAllocator());   // 0x00000001419B3EC0
    ~Bools();   // 0x00000001419B5170
    BoolReference operator[](size_t);   // 0x00000001419B6000
    void* _unk0x00[6];
};

class LossyDctDecoderBase
{
  public:
    void execute();   // 0x000000014386DC40
    int numAcValuesEncoded() const;   // 0x00000001439216D0
    int numDcValuesEncoded() const;   // 0x0000000143921710
    void* _unk0x00[20];
};
class LossyDctDecoder : public LossyDctDecoderBase
{
  public:
    LossyDctDecoder(CharPtrs& rowPtrs, char* packedAc, char* packedDc, const unsigned short* toLinear, int width, int height, PixelType type);   // 0x0000000143917EB0
    ~LossyDctDecoder();   // 0x0000000143919020
};
class LossyDctDecoderCsc : public LossyDctDecoderBase
{
  public:
    LossyDctDecoderCsc(CharPtrs& rowPtrsR, CharPtrs& rowPtrsG, CharPtrs& rowPtrsB, char* packedAc, char* packedDc, const unsigned short* toLinear,
        int width, int height, PixelType typeR, PixelType typeG, PixelType typeB);   // 0x0000000143917F60
    ~LossyDctDecoderCsc();   // 0x0000000143919050
};

class DwaCompressor : public Compressor
{
  public:
    virtual int numScanLines() const;
    int uncompress(const char* inPtr, int inSize, Imath::Box2i range, const char*& outPtr);

  private:
    void initializeBuffers(size_t&);   // 0x0000000143866130
    void initializeLegacyChannelRules();   // 0x0000000143867340
    void setupChannelData(int minX, int minY, int maxX, int maxY);   // 0x0000000143868AA0

    void* _header;                      // 0x08
    AcCompression _acCompression;       // 0x10
    int _maxScanLineSize;               // 0x14
    int _numScanLines;                  // 0x18
    int _min[2];                        // 0x1C
    int _max[2];                        // 0x24
    char _unk0x30[0x18];                // 0x30
    ChannelDatas _channelData;          // 0x48
    CscChannelSets _cscSets;            // 0x68
    Classifiers _channelRules;          // 0x88
    char* _packedAcBuffer;              // 0xA8
    size_t _packedAcBufferSize;         // 0xB0
    char* _packedDcBuffer;              // 0xB8
    size_t _packedDcBufferSize;         // 0xC0
    char* _rleBuffer;                   // 0xC8
    size_t _rleBufferSize;              // 0xD0
    char* _outBuffer;                   // 0xD8
    size_t _outBufferSize;              // 0xE0
    char* _planarUncBuffer[NUM_COMPRESSOR_SCHEMES];         // 0xE8
    size_t _planarUncBufferSize[NUM_COMPRESSOR_SCHEMES];    // 0x100
    Zip* _zip;                          // 0x118
};

// 0x0000000143864910
int DwaCompressor::uncompress(const char* inPtr, int inSize, Imath::Box2i range, const char*& outPtr)
{
    int minX = range.min.x;
    int maxX = std::min(range.max.x, _max[0]);
    int minY = range.min.y;
    int maxY = std::min(range.max.y, _max[1]);

    int headerSize = NUM_SIZES_SINGLE * sizeof(Int64);
    if (inSize < headerSize)
    {
        throw Iex::InputExc("Error uncompressing DWA data(truncated header).");
    }

    for (int i = 0; i < NUM_SIZES_SINGLE; ++i)
    {
        Int64* dst = (((Int64*)inPtr) + i);
        const char* src = (char*)(((Int64*)inPtr) + i);

        Xdr::read(src, *dst);
    }

    const Int64* inPtr64 = (const Int64*)inPtr;

    Int64 version = *(inPtr64 + VERSION);
    Int64 unknownUncompressedSize = *(inPtr64 + UNKNOWN_UNCOMPRESSED_SIZE);
    Int64 unknownCompressedSize = *(inPtr64 + UNKNOWN_COMPRESSED_SIZE);
    Int64 acCompressedSize = *(inPtr64 + AC_COMPRESSED_SIZE);
    Int64 dcCompressedSize = *(inPtr64 + DC_COMPRESSED_SIZE);
    Int64 rleCompressedSize = *(inPtr64 + RLE_COMPRESSED_SIZE);
    Int64 rleUncompressedSize = *(inPtr64 + RLE_UNCOMPRESSED_SIZE);
    Int64 rleRawSize = *(inPtr64 + RLE_RAW_SIZE);

    Int64 totalAcUncompressedCount = *(inPtr64 + AC_UNCOMPRESSED_COUNT);
    Int64 totalDcUncompressedCount = *(inPtr64 + DC_UNCOMPRESSED_COUNT);

    Int64 acCompression = *(inPtr64 + AC_COMPRESSION);

    Int64 compressedSize = unknownCompressedSize + acCompressedSize + dcCompressedSize + rleCompressedSize;

    const char* dataPtr = inPtr + NUM_SIZES_SINGLE * sizeof(Int64);

    // Both the sum and individual sizes are checked in case of overflow.
    if (inSize < (headerSize + compressedSize) || inSize < unknownCompressedSize || inSize < acCompressedSize || inSize < dcCompressedSize ||
        inSize < rleCompressedSize)
    {
        throw Iex::InputExc("Error uncompressing DWA data(truncated file).");
    }

    if (unknownUncompressedSize < 0 || unknownCompressedSize < 0 || acCompressedSize < 0 || dcCompressedSize < 0 || rleCompressedSize < 0 ||
        rleUncompressedSize < 0 || rleRawSize < 0 || totalAcUncompressedCount < 0 || totalDcUncompressedCount < 0)
    {
        throw Iex::InputExc("Error uncompressing DWA data (corrupt header).");
    }

    if (version < 2)
        initializeLegacyChannelRules();
    else
    {
        unsigned short ruleSize = 0;
        XdrShort::read(dataPtr, ruleSize);

        if (ruleSize < 0)
            throw Iex::InputExc("Error uncompressing DWA data (corrupt header file).");

        headerSize += ruleSize;
        if (inSize < headerSize + compressedSize)
            throw Iex::InputExc("Error uncompressing DWA data (truncated file).");

        _channelRules.clear();
        ruleSize -= XdrShort::size();
        while (ruleSize > 0)
        {
            Classifier rule(dataPtr, ruleSize);

            _channelRules.push_back(rule);
            ruleSize -= rule.size();
        }
    }

    size_t outBufferSize = 0;
    initializeBuffers(outBufferSize);

    if (_maxScanLineSize * numScanLines() > _outBufferSize)
    {
        _outBufferSize = _maxScanLineSize * numScanLines();
        if (_outBuffer != 0)
            delete[] _outBuffer;
        _outBuffer = new char[_maxScanLineSize * numScanLines()];
    }

    char* outBufferEnd = _outBuffer;

    // Find the start of the RLE packed AC components and the DC components for each channel.
    char* packedAcBufferEnd = 0;

    if (_packedAcBuffer)
        packedAcBufferEnd = _packedAcBuffer;

    char* packedDcBufferEnd = 0;

    if (_packedDcBuffer)
        packedDcBufferEnd = _packedDcBuffer;

    // UNKNOWN data is packed first, followed by the Huffman-compressed AC, then the DC values, and then the zlib compressed RLE data.
    const char* compressedUnknownBuf = dataPtr;

    const char* compressedAcBuf = compressedUnknownBuf + static_cast<ptrdiff_t>(unknownCompressedSize);
    const char* compressedDcBuf = compressedAcBuf + static_cast<ptrdiff_t>(acCompressedSize);
    const char* compressedRleBuf = compressedDcBuf + static_cast<ptrdiff_t>(dcCompressedSize);

    if (version < 0 || version > 2)
        throw Iex::InputExc("Invalid version of compressed data block");

    setupChannelData(minX, minY, maxX, maxY);

    // Uncompress the UNKNOWN data into _planarUncBuffer[UNKNOWN]
    if (unknownCompressedSize > 0)
    {
        uLongf outSize = static_cast<uLongf>(ceil((float)unknownUncompressedSize * 1.01) + 100);

        if (unknownUncompressedSize < 0 || outSize > _planarUncBufferSize[UNKNOWN])
        {
            throw Iex::InputExc("Error uncompressing DWA data(corrupt header).");
        }

        if (0 != sub_00000001447F3D20((Bytef*)_planarUncBuffer[UNKNOWN], &outSize, (Bytef*)compressedUnknownBuf, (uLong)unknownCompressedSize))
        {
            throw Iex::BaseExc("Error uncompressing UNKNOWN data.");
        }
    }

    // Uncompress the AC data into _packedAcBuffer
    if (acCompressedSize > 0)
    {
        if (totalAcUncompressedCount * sizeof(unsigned short) > _packedAcBufferSize)
        {
            throw Iex::InputExc("Error uncompressing DWA data(corrupt header).");
        }

        // Don't trust the user to get it right, look in the file.
        switch (acCompression)
        {
            case STATIC_HUFFMAN:
                hufUncompress(compressedAcBuf, (int)acCompressedSize, (unsigned short*)_packedAcBuffer, (int)totalAcUncompressedCount);
                break;

            case DEFLATE:
            {
                uLongf destLen = (int)(totalAcUncompressedCount) * sizeof(unsigned short);

                if (0 != sub_00000001447F3D20((Bytef*)_packedAcBuffer, &destLen, (Bytef*)compressedAcBuf, (uLong)acCompressedSize))
                {
                    throw Iex::InputExc("Data decompression (zlib) failed.");
                }

                if (totalAcUncompressedCount * sizeof(unsigned short) != destLen)
                {
                    throw Iex::InputExc("AC data corrupt.");
                }
            }
            break;

            default:
                throw Iex::NoImplExc("Unknown AC Compression");
                break;
        }
    }

    // Uncompress the DC data into _packedDcBuffer
    if (dcCompressedSize > 0)
    {
        if (totalDcUncompressedCount * sizeof(unsigned short) > _packedDcBufferSize)
        {
            throw Iex::InputExc("Error uncompressing DWA data(corrupt header).");
        }

        if (_zip->uncompress(compressedDcBuf, (int)dcCompressedSize, _packedDcBuffer) != (int)totalDcUncompressedCount * sizeof(unsigned short))
        {
            throw Iex::BaseExc("DC data corrupt.");
        }
    }

    // Uncompress the RLE data into _rleBuffer, then unRLE the results into _planarUncBuffer[RLE]
    if (rleRawSize > 0)
    {
        if (rleUncompressedSize > _rleBufferSize || rleRawSize > _planarUncBufferSize[RLE])
        {
            throw Iex::InputExc("Error uncompressing DWA data(corrupt header).");
        }

        uLongf dstLen = (uLongf)rleUncompressedSize;

        if (0 != sub_00000001447F3D20((Bytef*)_rleBuffer, &dstLen, (Bytef*)compressedRleBuf, (uLong)rleCompressedSize))
        {
            throw Iex::BaseExc("Error uncompressing RLE data.");
        }

        if (dstLen != rleUncompressedSize)
        {
            throw Iex::BaseExc("RLE data corrupted");
        }

        if (rleUncompress((int)rleUncompressedSize, (int)rleRawSize, (signed char*)_rleBuffer, _planarUncBuffer[RLE]) != rleRawSize)
        {
            throw Iex::BaseExc("RLE data corrupted");
        }
    }

    // Determine the start of each row in the output buffer
    Bools decodedChannels(_channelData.size());
    RowPtrs rowPtrs(_channelData.size());

    for (unsigned int chan = 0; chan < _channelData.size(); ++chan)
    {
        decodedChannels[chan] = false;
    }

    outBufferEnd = _outBuffer;

    for (int y = minY; y <= maxY; ++y)
    {
        for (unsigned int chan = 0; chan < _channelData.size(); ++chan)
        {
            ChannelData* cd = &_channelData[chan];

            if (Imath::modp(y, cd->ySampling) != 0)
                continue;

            rowPtrs[chan].push_back(outBufferEnd);
            outBufferEnd += cd->width * pixelTypeSize(cd->type);
        }
    }

    // Setup to decode each block of 3 channels that need to be handled together
    for (unsigned int csc = 0; csc < _cscSets.size(); ++csc)
    {
        int rChan = _cscSets[csc].idx[0];
        int gChan = _cscSets[csc].idx[1];
        int bChan = _cscSets[csc].idx[2];

        LossyDctDecoderCsc decoder(rowPtrs[rChan], rowPtrs[gChan], rowPtrs[bChan], packedAcBufferEnd, packedDcBufferEnd, dwaCompressorToLinear,
            _channelData[rChan].width, _channelData[rChan].height, _channelData[rChan].type, _channelData[gChan].type, _channelData[bChan].type);

        decoder.execute();

        packedAcBufferEnd += decoder.numAcValuesEncoded() * sizeof(unsigned short);
        packedDcBufferEnd += decoder.numDcValuesEncoded() * sizeof(unsigned short);

        decodedChannels[rChan] = true;
        decodedChannels[gChan] = true;
        decodedChannels[bChan] = true;
    }

    // Setup to handle the remaining channels by themselves
    for (unsigned int chan = 0; chan < _channelData.size(); ++chan)
    {
        if (decodedChannels[chan])
            continue;

        ChannelData* cd = &_channelData[chan];
        int pixelSize = pixelTypeSize(cd->type);

        switch (cd->compression)
        {
            case LOSSY_DCT:
            {
                const unsigned short* linearLut = 0;

                if (!cd->pLinear)
                    linearLut = dwaCompressorToLinear;

                LossyDctDecoder decoder(rowPtrs[chan], packedAcBufferEnd, packedDcBufferEnd, linearLut, cd->width, cd->height, cd->type);

                decoder.execute();

                packedAcBufferEnd += decoder.numAcValuesEncoded() * sizeof(unsigned short);
                packedDcBufferEnd += decoder.numDcValuesEncoded() * sizeof(unsigned short);
            }
            break;

            case RLE:
            {
                int row = 0;

                for (int y = minY; y <= maxY; ++y)
                {
                    if (Imath::modp(y, cd->ySampling) != 0)
                        continue;

                    char* dst = rowPtrs[chan][row];

                    if (pixelSize == 2)
                    {
                        interleaveByte2(dst, cd->planarUncRleEnd[0], cd->planarUncRleEnd[1], cd->width);

                        cd->planarUncRleEnd[0] += cd->width;
                        cd->planarUncRleEnd[1] += cd->width;
                    }
                    else
                    {
                        for (int x = 0; x < cd->width; ++x)
                        {
                            for (int byte = 0; byte < pixelSize; ++byte)
                            {
                                *dst++ = *cd->planarUncRleEnd[byte]++;
                            }
                        }
                    }

                    row++;
                }
            }
            break;

            case UNKNOWN:
            {
                int row = 0;
                int dstScanlineSize = cd->width * pixelTypeSize(cd->type);

                for (int y = minY; y <= maxY; ++y)
                {
                    if (Imath::modp(y, cd->ySampling) != 0)
                        continue;

                    memcpy(rowPtrs[chan][row], cd->planarUncBufferEnd, dstScanlineSize);

                    cd->planarUncBufferEnd += dstScanlineSize;
                    row++;
                }
            }
            break;

            default:
                throw Iex::NoImplExc("Unhandled compression scheme case");
                break;
        }

        decodedChannels[chan] = true;
    }

    outPtr = _outBuffer;
    return (int)(outBufferEnd - _outBuffer);
}
}
