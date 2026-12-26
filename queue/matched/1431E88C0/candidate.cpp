// iblis: std:c++17
#include "D2Assert.h"
extern "C" void* __cdecl memcpy(void*, const void*, unsigned long long);
extern "C" void* __cdecl memset(void*, int, unsigned long long);

struct half
{
    half() {}
    half(float);   // 0x00000001431F1890
    half& operator=(half);
    operator float() const;   // 0x00000001431F2530
    unsigned short _h;
};
struct Rgba
{
    half r, g, b, a;
    Rgba() {}
    Rgba(half r, half g, half b, half a = 1.f);   // 0x00000001431F16D0
    Rgba& operator=(const Rgba&);   // 0x00000001431F20F0
};
struct V2f
{
    V2f(const V2f&);
    V2f(float, float);   // 0x00000001431F0AB0
    float x, y;
};
struct V3f
{
    V3f(const V3f&);   // 0x00000001431F0B00
    const float* getValue() const;   // 0x00000001431F6110
    float x, y, z;
};
struct V2i
{
    int x, y;
};
struct Box2i
{
    Box2i(const Box2i&);   // 0x00000001431F07F0
    V2i min;
    V2i max;
};
struct IntAttribute
{
    const int& value() const;   // 0x00000001431F7BB0
};
struct FloatAttribute
{
    const float& value() const;   // 0x00000001431F7BD0
};
struct V3fAttribute
{
    const V3f& value() const;   // 0x00000001431F7BF0
};
struct ConstIterator
{
    ~ConstIterator();   // 0x00000001431F1ED0
    ConstIterator& operator++();   // 0x00000001431F29D0
    void* _unk00[3];
};
bool operator!=(const ConstIterator&, const ConstIterator&);   // 0x00000001431F2470
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct ChannelList
{
    ConstIterator begin() const;   // 0x000000014382BA40
    ConstIterator end() const;   // 0x000000014382BAE0
};
struct Header
{
    Header(const Header&);   // 0x000000014383F8B0
    ~Header();   // 0x000000014383F980
    const IntAttribute& typedInt(const char*) const;   // 0x00000001431EF2E0
    const FloatAttribute& typedFloat(const char*) const;   // 0x00000001431EF430
    const V3fAttribute& typedV3f(const char*) const;   // 0x00000001431EF580
    const ChannelList& channels() const;   // 0x0000000143840A50
    void* _unk00[4];
};
int globalThreadCount();   // 0x00000001438522D0
struct RgbaInputFile
{
    RgbaInputFile(const char*, int = globalThreadCount());   // 0x0000000143853030
    ~RgbaInputFile();   // 0x0000000143853490
    void setFrameBuffer(Rgba*, unsigned long long, unsigned long long);   // 0x0000000143853540
    void readPixels(int, int);   // 0x0000000143853A80
    const Header& header() const;   // 0x0000000143853B30
    const Box2i& dataWindow() const;   // 0x0000000143853BC0
    void* _unk00[3];
    char _unk18[40];
};
struct RgbaOutputFile
{
    RgbaOutputFile(const char*, int, int, int, float = 1, V2f = V2f(0, 0), float = 1, int = 0, int = 4, int = globalThreadCount());   // 0x0000000143852750
    ~RgbaOutputFile();   // 0x00000001438528E0
    void setFrameBuffer(const Rgba*, unsigned long long, unsigned long long);   // 0x0000000143852980
    void writePixels(int);   // 0x0000000143852C20
    void* _unk00[3];
};
struct RgbaVector
{
    RgbaVector();   // 0x00000001431F13C0
    ~RgbaVector();   // 0x00000001431F1E20
    void resize(unsigned long long);   // 0x00000001431F7130
    Rgba* data();   // 0x00000001431F5A40
    unsigned long long size() const;   // 0x00000001431F7680
    Rgba& operator[](unsigned long long);   // 0x00000001431F24C0
    void* _unk00[3];
};
struct Float4
{
    float x, y, z, w;
    void Add(const Float4&);   // 0x0000000142FBD6A0
};
Float4 Divide(const Float4&, float);   // 0x00000001431F2A00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Float3
{
    float x, y, z;
};
Float3 Subtract(const Float3&, const Float3&);   // 0x00000001431F51E0
float Length(const Float3&);   // 0x00000001406EA920
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const unsigned int& Min(const unsigned int&, const unsigned int&);   // 0x0000000140344000
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct String
{
    String();   // 0x0000000140339830
    ~String();   // 0x0000000140335510
    const char* c_str() const;   // 0x000000014033DC20
    void Format(const char*, ...);   // 0x00000001404109E0
    String& operator+=(const String&);   // 0x00000001403C2910
    char* m_data;
    unsigned long long m_size;
    unsigned long long m_capacity;
    char m_buffer[16];
};
struct OutputFileStream
{
    OutputFileStream(const char*, int, int);   // 0x00000001431F0D90
    ~OutputFileStream();   // 0x00000001431F3670
    OutputFileStream& operator<<(const char*);   // 0x00000001403BD1A0
    void* _unk00[18];
};
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450

struct CapturedImage
{
    unsigned int nWidth;
    unsigned int nHeight;
    const Rgba* pPixels;
    unsigned int nRowPitch;
    unsigned int nPixelSize;
};
struct Callback
{
    explicit operator bool() const;   // 0x000000014067AF40
    void operator()() const;   // 0x000000014038C0B0
    void* _unk00[5];
};
struct GoldenImageTest
{
    void* _unk00[2];
    int nCameraType;
    Float3 tCameraPosition;
    float fOrientationX;
    float fOrientationY;
    float fOrientationZ;
    float fOrientationW;
    float fNearPlane;
    float fFov;
    Callback onFinished;
    bool bSucceeded;
};
void sub_00000001431E84D0(GoldenImageTest&, const CapturedImage&, void*);   // 0x00000001431E84D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001431E88C0
void sub_00000001431E88C0(GoldenImageTest& test, const CapturedImage& image, void* pCamera)
{
    const Rgba* pCaptured = image.pPixels;
    RgbaInputFile file("data/hd/bvt/golden_image/golden_image.exr");
    Header header(file.header());
    int nCameraType = header.typedInt("GoldenImageCameraType").value();
    V3f cameraPosition(header.typedV3f("GoldenImageCameraPosition").value());
    float fOrientationX = header.typedFloat("GoldenImageCameraOrientationX").value();
    float fOrientationY = header.typedFloat("GoldenImageCameraOrientationY").value();
    float fOrientationZ = header.typedFloat("GoldenImageCameraOrientationZ").value();
    float fOrientationW = header.typedFloat("GoldenImageCameraOrientationW").value();
    float fNearPlane = header.typedFloat("GoldenImageCameraNearPlane").value();
    float fFov = header.typedFloat("GoldenImageCameraFOV").value();
    const ChannelList& channels = file.header().channels();
    int channelCount = 0;
    for (ConstIterator i = channels.begin(); i != channels.end(); ++i)
        ++channelCount;
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Screenshot\\src\\screenshot.cpp"
    D2_ASSERT(channelCount == 4);
    Box2i dw(file.dataWindow());
    unsigned int nWidth = dw.max.x - dw.min.x + 1;
    unsigned int nHeight = dw.max.y - dw.min.y + 1;
    RgbaVector pixels;
    pixels.resize(nWidth * nHeight);
    file.setFrameBuffer(pixels.data() - dw.min.x - dw.min.y * nWidth, 1, nWidth);
    file.readPixels(dw.min.y, dw.max.y);
    float fMse = 3.402823466e+38F;
    float fMaxError = 0.0f;
    RgbaVector diff;
    diff.resize(pixels.size());
    memset(diff.data(), 1, diff.size() * sizeof(Rgba));
    memcpy(diff.data(), pixels.data(), pixels.size() * sizeof(Rgba));
    Float4 sum = { 0.0f, 0.0f, 0.0f, 0.0f };
    unsigned int nMinWidth = Min(nWidth, image.nWidth);
    unsigned int nMinHeight = Min(nHeight, image.nHeight);
    unsigned int nPitch = image.nRowPitch / image.nPixelSize;
    for (unsigned long long y = 0; y < nMinHeight; ++y)
    {
        for (unsigned long long x = 0; x < nMinWidth; ++x)
        {
            Rgba& golden = pixels[y * nMinWidth + x];
            Rgba captured = pCaptured[y * nPitch + x];
            float fR = captured.r - golden.r;
            float fG = captured.g - golden.g;
            float fB = captured.b - golden.b;
            float fA = captured.a - golden.a;
            float fR2 = fR * fR;
            float fG2 = fG * fG;
            float fB2 = fB * fB;
            float fA2 = fA * fA;
            float fError = (fR2 + fG2 + fB2 + fA2) / 4.0f;
            if (fError > 0.0f)
            {
                sum.Add(Float4{ fR2, fG2, fB2, fA2 });
                Rgba marked(1.0f, 1.0f, 0.0f, 1.0f);
                diff[y * nMinWidth + x] = marked;
            }
        }
    }
    Float4 mean = Divide(sum, (float)(nWidth * nHeight));
    fMse = (mean.x + mean.y + mean.z + mean.w) / 4.0f;
    {
        RgbaOutputFile out("X:/branches/master/hd/data/bvt/golden_image/latest_diff.exr", image.nWidth, image.nHeight, 15);
        out.setFrameBuffer(diff.data(), 1, image.nWidth);
        out.writePixels(image.nHeight);
    }
    String sLine;
    String sReport;
    test.bSucceeded = !(fMse > 0.0f);
    sLine.Format("Test %s!\n-MSE Value: %.8f\n", test.bSucceeded ? "SUCCEEDED" : "FAILED", fMse);
    sReport += sLine;
    if (test.bSucceeded)
    {
#line 346
        LogWrite("GoldenImageTest", 2, __FILE__, __LINE__, "%s", sReport.c_str());
    }
    else
    {
        sub_00000001431E84D0(test, image, pCamera);
        if (image.nWidth != nWidth || image.nHeight != nHeight)
        {
            sLine.Format("-The dimensions don't match: captured at %dx%d and Golden Image is %dx%d\n", image.nWidth, image.nHeight, nWidth, nHeight);
            sReport += sLine;
        }
        if (test.nCameraType != nCameraType)
        {
            sLine.Format("-The camera types don't match: captured with %d and Golden Image is %d\n", test.nCameraType, nCameraType);
            sReport += sLine;
        }
        Float3 goldenPosition;
        memcpy(&goldenPosition, cameraPosition.getValue(), sizeof(goldenPosition));
        if (Length(Subtract(test.tCameraPosition, goldenPosition)) > 1.1920928955078125e-07f)
        {
            sLine.Format("-The camera positions don't match: captured with (%.2f, %.2f, %.2f) and Golden Image is (%.2f, %.2f, %.2f)\n", test.tCameraPosition.x, test.tCameraPosition.y, test.tCameraPosition.z, goldenPosition.x, goldenPosition.y, goldenPosition.z);
            sReport += sLine;
        }
        if (test.fOrientationX - fOrientationX > 1.1920928955078125e-07f || test.fOrientationY - fOrientationY > 1.1920928955078125e-07f || test.fOrientationZ - fOrientationZ > 1.1920928955078125e-07f || test.fOrientationW - fOrientationW > 1.1920928955078125e-07f)
        {
            sLine.Format("-The camera orientations don't match: captured with (%.2f, %.2f, %.2f, %.2f) and Golden Image is (%.2f, %.2f, %.2f, %.2f)\n", test.fOrientationX, test.fOrientationY, test.fOrientationZ, test.fOrientationW, fOrientationX, fOrientationY, fOrientationZ, fOrientationW);
            sReport += sLine;
        }
        if (test.fNearPlane - fNearPlane > 1.1920928955078125e-07f)
        {
            sLine.Format("-The camera near planes don't match: captured with %.2f and Golden Image is %.2f\n", test.fNearPlane, fNearPlane);
            sReport += sLine;
        }
        if (test.fFov - fFov > 1.1920928955078125e-07f)
        {
            sLine.Format("-The camera FOVs don't match: captured with %.2f and Golden Image is %.2f\n", test.fFov, fFov);
            sReport += sLine;
        }
        sLine.Format("-Check the '%s' file for additional details.\n", "X:/branches/master/hd/data/bvt/golden_image/latest_diff.exr");
        sReport += sLine;
        OutputFileStream stream("X:/branches/master/hd/data/bvt/golden_image/latest_failed_test.txt", 16, 1);
        stream << sReport.c_str();
#line 413
        LogWrite("GoldenImageTest", 4, __FILE__, __LINE__, "%s", sReport.c_str());
    }
    if (test.onFinished)
        test.onFinished();
}
