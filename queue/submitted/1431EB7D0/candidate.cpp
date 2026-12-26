// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct ImVec2;
struct Object_1403D4670;
struct Object_1410249B0;
struct Object_1410249D0;
struct Object_142B81EC0;
struct Object_142B878B0_5;
struct Object_142B93780;
struct Object_1431F34A0_1;
struct Object_1431EB7D0;
struct Object_1431EB7D0_1;
struct Object_1431EB7D0_2;
struct Object_1431EB7D0_3;
struct Object_1431EB7D0_4;
struct Object_1431EB7D0_5;
struct Object_1431EB7D0_6;
struct Object_1431EB7D0_7;
struct Object_1431EB7D0_8;
struct Object_1431EB7D0_9;
struct Object_1431EB7D0_10;
struct Object_1431EB7D0_11;
// plain bytes nobody named, without an array
struct Bytes4 { int a; };
struct Bytes8 { Bytes4 a, b; };
struct Bytes16 { Bytes8 a, b; };
struct Bytes32 { Bytes16 a, b; };
struct Object_1431EB7D0
{
    union
    {
        struct
        {
    long long a00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
        };
        char _c[8];
    };
};
struct Object_1431EB7D0_1
{
    union
    {
        struct
        {
    Bytes16 _unk0x00_10;
        };
        char _c[8];
    };
};
struct Object_1431EB7D0_2
{
    char* p00;
    unsigned long long n08;
    unsigned long long n10;
    char a18[16];
};
#pragma pack(push, 1)
struct Object_1431EB7D0_3
{
    union
    {
        struct
        {
    unsigned char n00;                  // 0x00
    char _unk0x01_c;
    unsigned int n02;                   // 0x02
    int n06;                            // 0x06
    Bytes4 _unk0x0A_4;
    void* p0E;                          // 0x0E
    Bytes4 _unk0x16_4;
    int n1A;                            // 0x1A
        };
        char _c[8];
    };
};
#pragma pack(pop)
struct Object_1431EB7D0_4
{
    char* p00;
    unsigned long long n08;
    unsigned long long n10;
    char a18[16];
};
struct Object_1431EB7D0_5
{
    char _unk0x00[0xC4];
    unsigned char nC4;                  // 0xC4
};
struct Object_1431EB7D0_6
{
    void* p00;
    void* p08;
};
struct Object_1431EB7D0_7
{
    void* p00;                          // 0x00
};
struct Object_1431EB7D0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x30B];
    int n314;                           // 0x314
    int n318;                           // 0x318
    unsigned char n31C;                 // 0x31C
};
struct Object_1431EB7D0_9
{
    union
    {
        struct
        {
    Bytes32 _unk0x00_28;
    Bytes8 _unk0x00_8;
        };
        char _c[8];
    };
};

extern char g_000000014816F919[];   // 0x000000014816F919
extern char g_0000000149AADC1C[];   // 0x0000000149AADC1C
extern char g_0000000149AADC20[];   // 0x0000000149AADC20
extern char g_0000000149AADC24[];   // 0x0000000149AADC24
extern char g_0000000149AADC28[];   // 0x0000000149AADC28
extern char g_000000014B079748[];   // 0x000000014B079748
extern unsigned int g_000000014B079764;   // 0x000000014B079764
extern char g_000000014B079768[];   // 0x000000014B079768
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140340A90(void*);   // 0x0000000140340A90
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void sub_00000001410249D0(Object_1410249D0*, int*, int*);   // 0x00000001410249D0
bool sub_00000001419A95B0(void*, unsigned int);   // 0x00000001419A95B0
void sub_000000014294E100();   // 0x000000014294E100
bool Button(void*, void*);   // 0x000000014294EC40
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float EndCombo();   // 0x0000000142951060
bool sub_00000001429518C0(void*, void*, float, int, int, void*);   // 0x00000001429518C0
// iblis: differs the caller passes 4 bytes
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
bool sub_000000014295A710(char const*, bool*, int, ImVec2 const&);   // 0x000000014295A710
namespace ImGui { bool Begin(void*, void*, int); }   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142999430();   // 0x0000000142999430
void* sub_0000000142ABD220(void*, void*, void*);   // 0x0000000142ABD220
void* sub_0000000142ACF780(void*);   // 0x0000000142ACF780
void sub_0000000142AD8460(void*);   // 0x0000000142AD8460
void* sub_0000000142AD8B80(void*);   // 0x0000000142AD8B80
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B81700(Object_142B93780*, unsigned int, unsigned int);   // 0x0000000142B81700
void sub_0000000142B81EC0(Object_142B81EC0*, unsigned char);   // 0x0000000142B81EC0
namespace Renderer { 
void Flush(void*);   // 0x0000000142B87080
}
void sub_0000000142B878B0(Object_142B878B0_5*, int, unsigned char, unsigned char, void*, void*);   // 0x0000000142B878B0
void sub_00000001431EBFA0(int, int, int, int);   // 0x00000001431EBFA0
void* sub_00000001431ED9F0(void*, Object_1431EB7D0_10);   // 0x00000001431ED9F0
// iblis: differs a struct is passed by value
int sub_00000001431EF110(void*);   // 0x00000001431EF110
Object_1431EB7D0_10 sub_00000001431F00C0(int*, int*, unsigned char*);   // 0x00000001431F00C0
// iblis: differs it hands back a struct
void sub_00000001431F0740(void*, void*, void*);   // 0x00000001431F0740
void* sub_00000001431F34A0(Object_1431F34A0_1*, void*, int);   // 0x00000001431F34A0
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);


struct Size_1431EB7D0
{
    int n00;
    int n04;
};

struct Request_142ABD220
{
    Request_142ABD220(Object_1431EB7D0_6&, void*);   // 0x0000000142ABD220
    Request_142ABD220(const Request_142ABD220&);
    void* p00;
    void* p08;
};
struct Lambda_1431F00C0
{
    Lambda_1431F00C0(int&, int&, unsigned char&);   // 0x00000001431F00C0
    int n00;
    int n04;
    unsigned char n08;
};
struct Function_1431ED9F0
{
    Function_1431ED9F0(Lambda_1431F00C0);   // 0x00000001431ED9F0
    Function_1431ED9F0(const Function_1431ED9F0&);
    void* p00;
    char a08[32];
};
struct Ctx_1431EB7D0
{
    void sub_0000000142B878B0(int, unsigned char, unsigned char, Request_142ABD220, Function_1431ED9F0);   // 0x0000000142B878B0
};

// 0x00000001431EB7D0
void sub_00000001431EB7D0()
{
    if (!*(unsigned char*)g_000000014B079748)
    {
        return;
    }
    if (ImGui::Begin((void*)"Screenshot", g_000000014B079748, 0))
    {
        Size_1431EB7D0 tLocal1[4] = { { 0xF00, 0x870 }, { 0x13B0, 0x870 }, { 0x1E00, 0x10E0 }, { 0x2760, 0x10E0 } };
        void* aLocal2[4] = { (void*)"4K 16:9", (void*)"4K 21:9", (void*)"8K 16:9", (void*)"8K 21:9" };
        Object_1431EB7D0_1 tLocal6;
        sub_00000001431F0740(&tLocal6, &tLocal1, aLocal2);
        Object_1431EB7D0_2 tLocal8;
        unsigned char nLocal7 = (unsigned char)sub_0000000142950570((void*)"Presets", c_str(sub_00000001431F34A0((Object_1431F34A0_1*)(&tLocal6), &tLocal8, g_000000014B079764)), 0);
        FreeBuffer(*(Buffer*)(&tLocal8));
        unsigned int nPreset;
        Size_1431EB7D0 tSize;
        if (nLocal7)
        {
            nPreset = 0;
            for (; nPreset < (unsigned int)sub_00000001431EF110(&tLocal1); ++nPreset)
            {
                bool nLocal10 = g_000000014B079764 == nPreset;
                Object_1431EB7D0_4 tLocal11;
                sub_00000001431F34A0((Object_1431F34A0_1*)(&tLocal6), &tLocal11, nPreset);
                void* pLocal13;
                void* pLocal12 = sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f);
                void* pLocal14 = c_str(&tLocal11);
                if (sub_000000014295A710((char const*)pLocal14, &nLocal10, 0, *(ImVec2 const*)pLocal12))
                {
                    g_000000014B079764 = nPreset;
                }
                if (nLocal10)
                {
                    sub_0000000142999430();
                }
                FreeBuffer(*(Buffer*)(&tLocal11));
            }
            EndCombo();
        }
        tSize = tLocal1[g_000000014B079764];
        sub_00000001429518C0((void*)"Custom", &((int*)g_000000014B079768)[0], 1.0f, 0, 0, (void*)"%d");
        if (((int*)g_000000014B079768)[0] > 0 && ((int*)g_000000014B079768)[1] > 0)
        {
            Size_1431EB7D0 tCustom;
            tCustom.n00 = ((int*)g_000000014B079768)[0];
            tCustom.n04 = ((int*)g_000000014B079768)[1];
            tSize = tCustom;
        }
        void* pLocal16;
        if (Button((void*)"Take Screenshot", sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f)))
        {
            void* pLocal17 = sub_0000000142B78350();
            int nLocal19;
            int nLocal18;
            sub_00000001410249D0((Object_1410249D0*)pLocal17, &nLocal18, &nLocal19);
            unsigned char aLocal20[256];
            if (!sub_00000001419A95B0(aLocal20, 256))
            {
                aLocal20[0] = 0;
            }
            int nFile = sub_0000000143797690(aLocal20, 1);
            if (!sub_000000014033AD30(&nFile))
            {
                aLocal20[0] = 0;
            }
            char aLocal21[784];
            sub_0000000140940CE0(aLocal21, aLocal20, g_000000014816F919);
            unsigned long long nLocal22 = strlen((const char*)aLocal21);
            int nIndex = 0;
            while (true)
            {
                int nLocal23 = nIndex;
                ++nIndex;
                sub_0000000140362420(&aLocal21[nLocal22], (void*)((unsigned long long)(unsigned int)sub_0000000140340A90(aLocal21) - nLocal22), (void*)"hi-res-%dx%d-screenshot-%03d.jpg", tSize.n00, tSize.n04, nLocal23);
                if (!sub_00000001437906D0(aLocal21))
                {
                    break;
                }
            }
            unsigned char bFlag = ((Object_1431EB7D0_5*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350()))->nC4;
            void* pLocal24 = sub_0000000142B78350();
            sub_0000000142B81EC0((Object_142B81EC0*)pLocal24, 0);
            Renderer::Flush(sub_0000000142B78350());
            void* pLocal25 = sub_0000000142B78350();
            sub_0000000142B81700((Object_142B93780*)pLocal25, tSize.n00, tSize.n04);
            Object_1431EB7D0_6 tLocal26;
            sub_0000000142ACF780(&tLocal26);
            void* pLocal27 = (void*)780;
            void* pLocal28 = (void*)strlen((const char*)aLocal21);
            void* pLocal29 = ((Object_1431EB7D0_7*)sub_00000001404856B0(&pLocal28, &pLocal27))->p00;
            void* pLocal30 = &((Object_1431EB7D0_8*)sub_0000000142AD8B80(&tLocal26))->n08;
            memcpy(pLocal30, aLocal21, (unsigned long long)pLocal29);
            ((Object_1431EB7D0_8*)sub_0000000142AD8B80(&tLocal26))->n314 = tSize.n00;
            ((Object_1431EB7D0_8*)sub_0000000142AD8B80(&tLocal26))->n318 = tSize.n04;
            ((Object_1431EB7D0_8*)sub_0000000142AD8B80(&tLocal26))->n31C = 100;
            ((Ctx_1431EB7D0*)sub_0000000142B78350())->sub_0000000142B878B0(4, true, false, Request_142ABD220(tLocal26, 0), Lambda_1431F00C0{ nLocal18, nLocal19, bFlag });
            sub_0000000142AD8460(&tLocal26);
        }
        sub_000000014294E100();
        if (sub_0000000142959C00_CollapsingHeader("Animations", 32))
        {
            sub_00000001429968F0(10.0f);
            sub_0000000142953CB0((void*)"Width", g_0000000149AADC1C, 1, 10, 0);
            sub_0000000142953CB0((void*)"Height", g_0000000149AADC20, 1, 10, 0);
            sub_0000000142953CB0((void*)"Capture Frames", g_0000000149AADC24, 1, 10, 0);
            sub_0000000142953CB0((void*)"Blend Frames", g_0000000149AADC28, 1, 10, 0);
            void* pLocal38;
            if (Button((void*)"Capture Animation", sub_00000001403D4670((Object_1403D4670*)(&pLocal38), 0.0f, 0.0f)))
            {
                sub_00000001431EBFA0(*(int*)g_0000000149AADC1C, *(int*)g_0000000149AADC20, *(int*)g_0000000149AADC24, *(int*)g_0000000149AADC28);
            }
            sub_00000001429969A0(0.0f);
        }
        sub_0000000142994530();
    }
}
