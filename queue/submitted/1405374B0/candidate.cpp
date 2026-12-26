// iblis: std:c++17
#include <new>
struct Point_1405374B0
{
    Point_1405374B0() = default;   // 0x00000001405392C0
    Point_1405374B0(float, float);   // 0x0000000140539270
    float x = 0.0f;
    float y = 0.0f;
};
struct Size_1405374B0
{
    Size_1405374B0() = default;   // 0x0000000140539340
    Size_1405374B0(float, float);   // 0x00000001405392F0
    float width = 0.0f;
    float height = 0.0f;
};
struct Size2i_1405374B0
{
    Size2i_1405374B0(int, int);   // 0x0000000140442DE0
    int width, height;
};
struct Image_1405374B0
{
    Image_1405374B0();   // 0x00000001405395A0
    Image_1405374B0(Size2i_1405374B0, int);   // 0x0000000143711BE0
    ~Image_1405374B0();   // 0x0000000143711C30
    void* GetPixels();   // 0x0000000143711E50
    void* a[4];
};
struct Pixels_1405374B0
{
    unsigned int* GetData() const;   // 0x0000000140539B80
    int n00;
};
enum class SpriteType_1405374B0 : unsigned char { Animated = 31 };
struct SpriteHeader_1405374B0
{
    int magic;
    SpriteType_1405374B0 type;
    char _unk05;
    unsigned short frameWidth;
    unsigned int width;
    unsigned int height;
    short originX;
    short originY;
    unsigned short frameCount;
    char _unk16[10];
    Pixels_1405374B0 pixels;
};
struct Buffer_1405374B0
{
    unsigned long long size() const;   // 0x000000014039A0F0
    SpriteHeader_1405374B0* data();   // 0x0000000140486430
    void* p[2];
};
struct Sprite_1405374B0
{
    char _unk00[0xF0];
    Buffer_1405374B0* pData;
};
struct CelFile;
struct AssetHandle_1405374B0
{
    Sprite_1405374B0* GetSprite() const;   // 0x0000000140539BB0
    CelFile* GetCelFile() const;   // 0x0000000140539BD0
    void* p[2];
};
struct CursorAsset_1405374B0
{
    void* p00;
    AssetHandle_1405374B0 handle;
};
struct AnimatedCursor_1405374B0
{
    int nAsset;
    int _unk04;
    float fRate;
    bool bUseHotspotY;
    bool bSlow;
    void* pCursor;
};
struct ByteAllocator_1405374B0
{
    ByteAllocator_1405374B0();   // 0x0000000140383E30
};
struct ByteVector_1405374B0
{
    explicit ByteVector_1405374B0(unsigned long long, const ByteAllocator_1405374B0& = ByteAllocator_1405374B0());   // 0x00000001405393D0
    ~ByteVector_1405374B0();   // 0x00000001403871B0
    unsigned long long size() const;   // 0x000000014039A0F0
    unsigned char* data();   // 0x0000000140486430
    void* a[3];
};
struct UintAllocator_1405374B0
{
    UintAllocator_1405374B0();   // 0x0000000140366C70
};
struct UintVector_1405374B0
{
    explicit UintVector_1405374B0(unsigned long long, const UintAllocator_1405374B0& = UintAllocator_1405374B0());   // 0x00000001405394C0
    ~UintVector_1405374B0();   // 0x0000000140366F40
    unsigned int* GetData();   // 0x0000000140539C20
    void* a[3];
};
struct Cel;
struct CelContext_1405374B0
{
    unsigned int nFrame;
    int _unk04;
    void* _unk08[7];
    CelFile* pCelFile;
    int nDirections;
    int _unk4C;
    Cel* pCel;
    int nDirection;
    int _unk5C;
};
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the operator itself
void operator delete[](void*, unsigned long long);   // 0x00000001437D57B0
// iblis: differs the operator itself
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
// iblis: differs the operator itself
namespace UISystem
{
bool GetRenderingToHD();   // 0x000000014158F0B0
}
unsigned int GetUIScale();   // 0x0000000141416E20
float GetCursorScale();   // 0x00000001405370F0
void ReleaseCursors();   // 0x00000001405373D0
float bcAbs(float);   // 0x000000014041B140
void* ZeroMemory_1405374B0(void*, unsigned long long);   // 0x0000000140539030
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int CelFileGetFrameCount(CelFile*);   // 0x0000000143EACFB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int CelFileGetDirectionCount(CelFile*);   // 0x0000000143EAD010
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Cel* CelContextGetCel(CelContext_1405374B0*);   // 0x0000000143EACD00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int CelGetHeight(Cel*);   // 0x0000000143EACE30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int CelGetOffsetX(Cel*);   // 0x0000000143EACE90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int CelGetOffsetY(Cel*);   // 0x0000000143EACEF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void CelDraw(CelContext_1405374B0*, int, int, int, int, unsigned char*, unsigned int, unsigned int, void*, void*, void*);   // 0x0000000143EAC350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void PaletteToRgba(unsigned char*, unsigned int*, unsigned int, unsigned int, bool);   // 0x0000000141000C40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* CreateCursorFromImages(Image_1405374B0*, unsigned int, Size_1405374B0, unsigned int, Point_1405374B0);   // 0x00000001436F0450
extern AnimatedCursor_1405374B0 g_aCursors[10];   // 0x0000000149965C60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern CursorAsset_1405374B0 g_aCursorAssets[12];   // 0x0000000149DC71C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern void* g_aStaticCursors[10];   // 0x0000000149DC72E0

// 0x00000001405374B0
void LoadHardwareCursors()
{
    float scale = GetCursorScale();
    float inverseScale = 1.0f / scale;
    if (UISystem::GetRenderingToHD())
    {
        scale *= (float)GetUIScale();
        inverseScale /= (float)GetUIScale();
    }

    ReleaseCursors();

    for (int i = 0; i < 10; ++i)
    {
        AnimatedCursor_1405374B0* cursor = &g_aCursors[i];
        CursorAsset_1405374B0* asset = &g_aCursorAssets[cursor->nAsset];
        Image_1405374B0* images = 0;
        unsigned int frameCount = 0;
        Point_1405374B0 hotspot = {};
        Size_1405374B0 size = {};

        if (UISystem::GetRenderingToHD())
        {
            Sprite_1405374B0* sprite = asset->handle.GetSprite();
            if (sprite && sprite->pData && sprite->pData->size())
            {
                Buffer_1405374B0& data = *sprite->pData;
                SpriteHeader_1405374B0* header = data.data();
                if (header->type == SpriteType_1405374B0::Animated)
                {
                    frameCount = header->frameCount ? header->frameCount : 1;
                    images = new Image_1405374B0[frameCount];
                    unsigned int frameWidth = header->width / frameCount;
                    int width = (int)((float)header->frameWidth * scale);
                    int height = (int)((float)header->height * scale);
                    float x = (float)header->originX * scale / (float)GetUIScale();
                    float y = (float)header->originY * scale / (float)GetUIScale();
                    hotspot = { x, y };
                    size = { (float)width, (float)height };
                    for (unsigned int frame = 0; frame < frameCount; ++frame)
                    {
                        unsigned int sourceFrame = cursor->fRate >= 0.0f ? frame : frameCount - 1 - frame;
                        unsigned int* source = header->pixels.GetData() + sourceFrame * frameWidth;
                        new (&images[frame]) Image_1405374B0({ width, height }, 4);
                        unsigned int* target = (unsigned int*)images[frame].GetPixels();
                        for (int row = 0; row < height; ++row)
                        {
                            for (int column = 0; column < width; ++column)
                            {
                                int index = (int)((float)row * inverseScale) * header->width + (int)((float)column * inverseScale);
                                *target = source[index];
                                ++target;
                            }
                        }
                    }
                }
            }
        }
        else
        {
            CelFile* celFile = asset->handle.GetCelFile();
            if (celFile)
            {
                frameCount = CelFileGetFrameCount(celFile);
                images = new Image_1405374B0[frameCount];
                unsigned int celWidth = 34;
                unsigned int celHeight = 40;
                ByteVector_1405374B0 indices(celWidth * celHeight);
                UintVector_1405374B0 pixels(celWidth * celHeight);
                int width = (int)((float)celWidth * scale);
                int height = (int)((float)celHeight * scale);
                for (unsigned int frame = 0; frame < frameCount; ++frame)
                {
                    CelContext_1405374B0 context = {};
                    context.pCelFile = celFile;
                    context.nFrame = cursor->fRate >= 0.0f ? frame : frameCount - 1 - frame;
                    context.nDirections = CelFileGetDirectionCount(celFile);
                    context.nDirection = 0;
                    context.pCel = CelContextGetCel(&context);
                    ZeroMemory_1405374B0(indices.data(), indices.size());
                    int x = 0 - CelGetOffsetX(context.pCel);
                    int y = CelGetHeight(context.pCel) - 1 - CelGetOffsetY(context.pCel);
                    CelDraw(&context, x, y, 0, 0, indices.data(), celHeight, celWidth, 0, 0, 0);
                    PaletteToRgba(indices.data(), pixels.GetData(), celWidth, celHeight, true);
                    hotspot = { (float)x * scale, (float)(cursor->bUseHotspotY ? y : 0) * scale };
                    size = { (float)width, (float)height };
                    unsigned int* source = pixels.GetData();
                    new (&images[frame]) Image_1405374B0({ width, height }, 4);
                    unsigned int* target = (unsigned int*)images[frame].GetPixels();
                    for (int row = 0; row < height; ++row)
                    {
                        for (int column = 0; column < width; ++column)
                        {
                            int index = (int)((float)row * inverseScale) * celWidth + (int)((float)column * inverseScale);
                            *target = source[index];
                            ++target;
                        }
                    }
                }
            }
        }

        if (frameCount && images)
        {
            if (cursor->fRate == 0.0f)
            {
                for (int j = 0; j < 10; ++j)
                {
                    if (!g_aStaticCursors[j])
                        g_aStaticCursors[j] = CreateCursorFromImages(&images[j], 1, size, 1, hotspot);
                }
            }
            else
            {
                unsigned int delay = (unsigned int)((float)frameCount / bcAbs(cursor->fRate) / (float)(cursor->bSlow ? 3 : 1));
                cursor->pCursor = CreateCursorFromImages(images, frameCount, size, delay, hotspot);
            }
        }

        delete[] images;
        images = 0;
    }
}
