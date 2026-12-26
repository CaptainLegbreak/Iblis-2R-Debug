// OpenEXR 2.2.1, IlmImf/ImfDwaCompressor.cpp, as published.
#include <emmintrin.h>
extern "C" void* memcpy(void*, const void*, unsigned __int64);
#pragma function(memcpy)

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
    BaseExc(const char*);   // 0x0000000143831180
    BaseExc(const BaseExc&);   // 0x00000001438315D0
    virtual ~BaseExc() noexcept;   // 0x0000000143831650
    void* _unk[5];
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

#define _SSE_ALIGNMENT        32
#define _SSE_ALIGNMENT_MASK 0x0F
enum PixelType : int { UINT = 0, HALF = 1, FLOAT = 2 };
struct half
{
    half();   // 0x00000001431F1980
    half(float);   // 0x00000001431F1890
    operator float() const;   // 0x00000001431F2530
    unsigned short bits() const;   // 0x0000000143838DF0
    void setBits(unsigned short);   // 0x0000000143921A50
    unsigned short _h;
};
float ceil(float);   // 0x00000001404200A0
float floor(float);   // 0x00000001404205A0
void* operator new[](unsigned __int64);   // 0x00000001437D56A0
// iblis: differs the operator itself
void operator delete[](void*);   // 0x00000001437D56D0
// iblis: differs the operator itself
struct SimdAlignedBuffer64us
{
    unsigned short* _buffer;
    void* _handle;
};
struct SimdAlignedBuffer64f
{
    float* _buffer;
    void* _handle;
};
struct UShortPtrAllocator
{
    UShortPtrAllocator();   // 0x0000000143916960
};
struct UShortPtrVector
{
    explicit UShortPtrVector(unsigned __int64, const UShortPtrAllocator& = UShortPtrAllocator());   // 0x0000000143916F40
    ~UShortPtrVector();   // 0x0000000143918AC0
    unsigned short*& operator[](unsigned __int64);   // 0x0000000143919560
    void* a[4];
};
struct SimdAllocator
{
    SimdAllocator();   // 0x00000001439169C0
};
struct SimdVector
{
    explicit SimdVector(unsigned __int64, const SimdAllocator& = SimdAllocator());   // 0x0000000143917420
    ~SimdVector();   // 0x0000000143918D40
    SimdAlignedBuffer64us& operator[](unsigned __int64);   // 0x0000000143919C60
    void* a[4];
};
struct UShortAllocator
{
    UShortAllocator();   // 0x0000000143916940
};
struct UShortVector
{
    explicit UShortVector(unsigned __int64, const UShortAllocator& = UShortAllocator());   // 0x0000000143916B80
    ~UShortVector();   // 0x00000001439189C0
    unsigned short& operator[](unsigned __int64);   // 0x0000000143919360
    void* a[4];
};
struct SimdFloatVector
{
    void resize(unsigned __int64);   // 0x00000001439219C0
    SimdAlignedBuffer64f& operator[](unsigned __int64);   // 0x0000000143919D60
    void* a[4];
};
struct RowVector
{
    char*& operator[](unsigned __int64);   // 0x0000000143919460
    void* a[4];
};
struct RowsVector
{
    unsigned __int64 size() const;   // 0x0000000143921BA0
    RowVector& operator[](unsigned __int64);   // 0x0000000143919E60
    void* a[4];
};
struct TypeVector
{
    unsigned __int64 size() const;   // 0x0000000143921C20
    PixelType& operator[](unsigned __int64);   // 0x000000014391A060
    void* a[4];
};
namespace NsS
{
void read(const char*&, unsigned short&);   // 0x00000001439154C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
namespace NsH
{
void read(const char*&, half&);   // 0x00000001439155F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void write(char*&, float);   // 0x0000000143915A90
void dctInverse8x8DcOnly(float*);   // 0x000000014386C7F0
void csc709Inverse(float&, float&, float&);   // 0x0000000143868DE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void csc709Inverse64(float*, float*, float*);   // 0x0000000143868F20
typedef void (*HalfToFloatFunction)(unsigned short*, float*);
typedef void (*InverseFunction)(float*);
extern HalfToFloatFunction convertFloatToHalf64;   // 0x0000000149C33FC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern HalfToFloatFunction fromHalfZigZag;   // 0x0000000149C33FC8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern InverseFunction dctInverse8x8_0;   // 0x0000000149C33FD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern InverseFunction dctInverse8x8_1;   // 0x0000000149C33FD8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern InverseFunction dctInverse8x8_2;   // 0x0000000149C33FE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern InverseFunction dctInverse8x8_3;   // 0x0000000149C33FE8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern InverseFunction dctInverse8x8_4;   // 0x0000000149C33FF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern InverseFunction dctInverse8x8_5;   // 0x0000000149C33FF8
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern InverseFunction dctInverse8x8_6;   // 0x0000000149C34000
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern InverseFunction dctInverse8x8_7;   // 0x0000000149C34008
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

struct LossyDctDecoderBase
{
    virtual ~LossyDctDecoderBase();
    void execute();
    int unRleAc(unsigned short*& currAcComp, unsigned short* halfZigBlock);   // 0x000000014386F530
    bool _isNativeXdr;
    int _packedAcCount;
    int _packedDcCount;
    char* _packedAc;
    char* _packedDc;
    const unsigned short* _toLinear;
    int _width;
    int _height;
    RowsVector _rowPtrs;
    TypeVector _type;
    SimdFloatVector _dctData;
};

// 0x000000014386DC40
void LossyDctDecoderBase::execute()
{
    int numComp        = _rowPtrs.size();
    int lastNonZero    = 0;
    int numBlocksX     = (int) ceil ((float)_width  / 8.0f);
    int numBlocksY     = (int) ceil ((float)_height / 8.0f);
    int leftoverX      = _width  - (numBlocksX-1) * 8;
    int leftoverY      = _height - (numBlocksY-1) * 8;

    int numFullBlocksX = (int)floor ((float)_width / 8.0f);

    unsigned short tmpShortNative = 0;
    unsigned short tmpShortXdr    = 0;
    const char *tmpConstCharPtr   = 0;

    unsigned short                    *currAcComp = (unsigned short *)_packedAc;
    UShortPtrVector      currDcComp (_rowPtrs.size());
    SimdVector halfZigBlock (_rowPtrs.size());

    if (_type.size() != _rowPtrs.size())
        throw Iex::BaseExc ("Row pointers and types mismatch in count");

    if ((_rowPtrs.size() != 3) && (_rowPtrs.size() != 1))
        throw Iex::NoImplExc ("Only 1 and 3 channel encoding is supported");

    _dctData.resize(numComp);

    unsigned char *rowBlockHandle = new unsigned char
        [numComp * numBlocksX * 64 * sizeof(unsigned short) + _SSE_ALIGNMENT];

    unsigned short *rowBlock[3];

    rowBlock[0] = (unsigned short*)rowBlockHandle;

    for (int i = 0; i < _SSE_ALIGNMENT; ++i)
    {
        if (((size_t)(rowBlockHandle + i) & _SSE_ALIGNMENT_MASK) == 0)
            rowBlock[0] = (unsigned short *)(rowBlockHandle + i);
    }

    for (int comp = 1; comp < numComp; ++comp)
        rowBlock[comp] = rowBlock[comp - 1] + numBlocksX * 64;

    currDcComp[0] = (unsigned short *)_packedDc;

    for (unsigned int comp = 1; comp < numComp; ++comp)
        currDcComp[comp] = currDcComp[comp - 1] + numBlocksX * numBlocksY;

    for (int blocky = 0; blocky < numBlocksY; ++blocky)
    {
        int maxY = 8;

        if (blocky == numBlocksY-1)
            maxY = leftoverY;

        int maxX = 8;

        for (int blockx = 0; blockx < numBlocksX; ++blockx)
        {
            if (blockx == numBlocksX-1)
                maxX = leftoverX;

            bool blockIsConstant = true;

            for (unsigned int comp = 0; comp < numComp; ++comp)
            {

                #if 1
                    {
                        __m128i *dst = (__m128i*)halfZigBlock[comp]._buffer;

                        dst[7] = _mm_setzero_si128();
                        dst[6] = _mm_setzero_si128();
                        dst[5] = _mm_setzero_si128();
                        dst[4] = _mm_setzero_si128();
                        dst[3] = _mm_setzero_si128();
                        dst[2] = _mm_setzero_si128();
                        dst[1] = _mm_setzero_si128();
                        dst[0] = _mm_insert_epi16
                            (_mm_setzero_si128(), *currDcComp[comp]++, 0);
                    }
                #else  /* 1 */

                    memset (halfZigBlock[comp]._buffer, 0, 64 * 2);
                    halfZigBlock[comp]._buffer[0] = *currDcComp[comp]++;

                #endif /* 1 */

                _packedDcCount++;

                lastNonZero = unRleAc (currAcComp, halfZigBlock[comp]._buffer);

                if (!_isNativeXdr)
                {
                    for (int i = 0; i < 64; ++i)
                    {
                        tmpShortXdr      = halfZigBlock[comp]._buffer[i];
                        tmpConstCharPtr  = (const char *)&tmpShortXdr;

                        NsS::read(tmpConstCharPtr, tmpShortNative);

                        halfZigBlock[comp]._buffer[i] = tmpShortNative;
                    }
                }

                if (lastNonZero == 0)
                {

                    half h;

                    h.setBits (halfZigBlock[comp]._buffer[0]);
                    _dctData[comp]._buffer[0] = (float)h;

                    dctInverse8x8DcOnly (_dctData[comp]._buffer);
                }
                else
                {

                    blockIsConstant = false;

                    (*fromHalfZigZag)
                        (halfZigBlock[comp]._buffer, _dctData[comp]._buffer);

                    if (lastNonZero < 2)
                        dctInverse8x8_7(_dctData[comp]._buffer);
                    else if (lastNonZero < 5)
                        dctInverse8x8_6(_dctData[comp]._buffer);
                    else if (lastNonZero < 9)
                        dctInverse8x8_5(_dctData[comp]._buffer);
                    else if (lastNonZero < 14)
                        dctInverse8x8_4(_dctData[comp]._buffer);
                    else if (lastNonZero < 20)
                        dctInverse8x8_3(_dctData[comp]._buffer);
                    else if (lastNonZero < 27)
                        dctInverse8x8_2(_dctData[comp]._buffer);
                    else if (lastNonZero < 35)
                        dctInverse8x8_1(_dctData[comp]._buffer);
                    else
                        dctInverse8x8_0(_dctData[comp]._buffer);
                }
            }

            if (numComp == 3)
            {
                if (!blockIsConstant)
                {
                    csc709Inverse64 (_dctData[0]._buffer,
                                     _dctData[1]._buffer,
                                     _dctData[2]._buffer);
                }
                else
                {
                    csc709Inverse (_dctData[0]._buffer[0],
                                   _dctData[1]._buffer[0],
                                   _dctData[2]._buffer[0]);
                }
            }

            for (unsigned int comp = 0; comp < numComp; ++comp)
            {
                if (!blockIsConstant)
                {
                    (*convertFloatToHalf64)
                        (&rowBlock[comp][blockx*64], _dctData[comp]._buffer);
                }
                else
                {
                    #if 1

                        __m128i *dst = (__m128i*)&rowBlock[comp][blockx*64];

                        dst[0] = _mm_set1_epi16
                            (((half)_dctData[comp]._buffer[0]).bits());

                        dst[1] = dst[0];
                        dst[2] = dst[0];
                        dst[3] = dst[0];
                        dst[4] = dst[0];
                        dst[5] = dst[0];
                        dst[6] = dst[0];
                        dst[7] = dst[0];

                    #else  /* 1 */

                        unsigned short *dst = &rowBlock[comp][blockx*64];

                        dst[0] = ((half)_dctData[comp]._buffer[0]).bits();

                        for (int i = 1; i < 64; ++i)
                        {
                            dst[i] = dst[0];
                        }

                    #endif /* 1 */
                } // blockIsConstant
            } // comp
        } // blockx

        for (int comp = 0; comp < numComp; ++comp)
        {

        #if 1

            bool fastPath = true;

            for (int y = 8 * blocky; y < 8 * blocky + maxY; ++y)
            {
                if ((size_t)_rowPtrs[comp][y] & _SSE_ALIGNMENT_MASK)
                    fastPath = false;
            }

            if (fastPath)
            {

                for (int y=8*blocky; y<8*blocky+maxY; ++y)
                {
                    __m128i *dst = (__m128i *)_rowPtrs[comp][y];
                    __m128i *src = (__m128i *)&rowBlock[comp][(y & 0x7) * 8];

                    for (int blockx = 0; blockx < numFullBlocksX; ++blockx)
                    {

                        _mm_prefetch ((char *)(src + 16), _MM_HINT_NTA);

                        unsigned short i0  = _mm_extract_epi16 (*src, 0);
                        unsigned short i1  = _mm_extract_epi16 (*src, 1);
                        unsigned short i2  = _mm_extract_epi16 (*src, 2);
                        unsigned short i3  = _mm_extract_epi16 (*src, 3);

                        unsigned short i4  = _mm_extract_epi16 (*src, 4);
                        unsigned short i5  = _mm_extract_epi16 (*src, 5);
                        unsigned short i6  = _mm_extract_epi16 (*src, 6);
                        unsigned short i7  = _mm_extract_epi16 (*src, 7);

                        i0 = _toLinear[i0];
                        i1 = _toLinear[i1];
                        i2 = _toLinear[i2];
                        i3 = _toLinear[i3];

                        i4 = _toLinear[i4];
                        i5 = _toLinear[i5];
                        i6 = _toLinear[i6];
                        i7 = _toLinear[i7];

                        *dst = _mm_insert_epi16 (_mm_setzero_si128(), i0, 0);
                        *dst = _mm_insert_epi16 (*dst, i1, 1);
                        *dst = _mm_insert_epi16 (*dst, i2, 2);
                        *dst = _mm_insert_epi16 (*dst, i3, 3);

                        *dst = _mm_insert_epi16 (*dst, i4, 4);
                        *dst = _mm_insert_epi16 (*dst, i5, 5);
                        *dst = _mm_insert_epi16 (*dst, i6, 6);
                        *dst = _mm_insert_epi16 (*dst, i7, 7);

                        src += 8;
                        dst++;
                    }
                }
            }
            else
            {

        #endif /* 1 */

                for (int y = 8 * blocky; y < 8 * blocky + maxY; ++y)
                {
                    unsigned short *dst = (unsigned short *)_rowPtrs[comp][y];

                    for (int blockx = 0; blockx < numFullBlocksX; ++blockx)
                    {
                        unsigned short *src =
                            &rowBlock[comp][blockx * 64 + ((y & 0x7) * 8)];

                        dst[0] = _toLinear[src[0]];
                        dst[1] = _toLinear[src[1]];
                        dst[2] = _toLinear[src[2]];
                        dst[3] = _toLinear[src[3]];

                        dst[4] = _toLinear[src[4]];
                        dst[5] = _toLinear[src[5]];
                        dst[6] = _toLinear[src[6]];
                        dst[7] = _toLinear[src[7]];

                        dst += 8;
                    }
                }

        #if 1
            }

        #endif /* 1 */

            if (numFullBlocksX != numBlocksX)
            {
                for (int y = 8 * blocky; y < 8 * blocky + maxY; ++y)
                {
                    unsigned short *src = (unsigned short *)
                        &rowBlock[comp][numFullBlocksX * 64 + ((y & 0x7) * 8)];

                    unsigned short *dst = (unsigned short *)_rowPtrs[comp][y];

                    dst += 8 * numFullBlocksX;

                    for (int x = 0; x < maxX; ++x)
                    {
                        *dst++ = _toLinear[*src++];
                    }
                }
            }
        } // comp
    } // blocky

    for (unsigned int chan = 0; chan < numComp; ++chan)
    {

        if (_type[chan] != FLOAT)
            continue;

        UShortVector halfXdr (_width);

        for (int y=0; y<_height; ++y)
        {
            char *floatXdrPtr = _rowPtrs[chan][y];

            memcpy(&halfXdr[0], floatXdrPtr, _width*sizeof(unsigned short));

            const char *halfXdrPtr = (const char *)(&halfXdr[0]);

            for (int x=0; x<_width; ++x)
            {
                half tmpHalf;

                NsH::read(halfXdrPtr, tmpHalf);
                write(floatXdrPtr, (float)tmpHalf);
            }
        }
    }

    delete[] rowBlockHandle;
}
