// iblis: std:c++17
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall DestroyCursor(void*);
struct Object_140539230;
struct Object_1436F0450;
struct Object_1436F0450_1;
struct Object_1436F0450_2;
struct Object_1436F0450_3;
struct Object_1436F0450_4;
struct Object_1436F0450
{
    void* _unk0x00[3];
};
struct Object_1436F0450_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[3];
};
struct Object_1436F0450_2
{
    void* p00;                          // 0x00
};
struct Object_1436F0450_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1436F0450_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001436FB460(void*);   // 0x00000001436FB460
void sub_00000001436FC0A0(void*, void*);   // 0x00000001436FC0A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001436FC1A0(void*);   // 0x00000001436FC1A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001436FC470(void*);   // 0x00000001436FC470
void* sub_00000001436FF670(void*);   // 0x00000001436FF670
void sub_00000001436FF6B0(void*);   // 0x00000001436FF6B0
bool sub_00000001436FF7B0(void*);   // 0x00000001436FF7B0
void* sub_00000001436FF850(void*);   // 0x00000001436FF850
void sub_00000001436FF9D0(void*, void*);   // 0x00000001436FF9D0
void sub_00000001436FFCB0(void*, void*);   // 0x00000001436FFCB0

struct Point_140539230
{
    Point_140539230(int, int);   // 0x0000000140539230
    // iblis: differs a constructor
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Offset_1436F0450
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Frames_1436FC1A0
{
    Frames_1436FC1A0();   // 0x00000001436FC1A0
    // iblis: differs a constructor
    Frames_1436FC1A0(Frames_1436FC1A0&&);   // 0x00000001436FC0A0
    // iblis: differs a constructor
    ~Frames_1436FC1A0();   // 0x00000001436FC470
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Cursor_1436F0450
{
    Frames_1436FC1A0 t00;               // 0x00
    unsigned int n18;                   // 0x18
};
void* sub_00000001436F4160(void*, Point_140539230);   // 0x00000001436F4160
// iblis: differs its class is passed by value

// 0x00000001436F0450
void* sub_00000001436F0450(void* imageArray, unsigned int numImages, void* pArg3, int fps, Offset_1436F0450 hotspot)
{
    Frames_1436FC1A0 cursorImages;
    sub_00000001436FFCB0(&cursorImages, (void*)(unsigned long long)numImages);
    unsigned int n = 0;
    for (; n < numImages; ++n)
    {
        void* image = &((Object_1436F0450_1*)imageArray)[n].n00;
        void* cursor = sub_00000001436F4160(image, { (int)hotspot.f00, (int)hotspot.f04 });
        if (cursor)
        {
            sub_00000001436FF9D0(&cursorImages, &cursor);
        }
        else
        {
            void* pLocal9 = &cursorImages;
            Object_1436F0450_3* pLocal10 = (Object_1436F0450_3*)sub_00000001436FF670(pLocal9);
            void* pLocal11 = sub_00000001436FF850(pLocal9);
            for (; pLocal10 != pLocal11; pLocal10 = (Object_1436F0450_3*)(&pLocal10->n08))
            {
                void* cursorImage = pLocal10->p00;
                DestroyCursor(cursorImage);
            }
            sub_00000001436FF6B0(&cursorImages);
            break;
        }
    }
    void* result = 0;
    if (!sub_00000001436FF7B0(&cursorImages))
    {
        result = new Cursor_1436F0450{ (Frames_1436FC1A0&&)*(Frames_1436FC1A0*)sub_00000001436FB460(&cursorImages), 1000 / (unsigned int)fps };
    }
    return result;
}
