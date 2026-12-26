// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall VariantInit(void*);
extern "C" __declspec(dllimport) void __stdcall VariantClear(void*);
struct Buffer;
struct LootFilterString;
struct Object_14038C1A0;
struct Object_1457EAE50;
struct Object_1457EAE50_1;
struct Object_1457EAE50_2;
struct Object_1457EAE50_3;
struct Object_1457EAE50
{
    long long _unk0x00[5];
};
struct Object_1457EAE50_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_1457EAE50_2
{
    void* _unk0x00[3];
};
struct Object_1457EAE50_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Interface_1457EAE50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*, int, void*, void*, void*);
};

struct Temp_140335510
{
    Temp_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Part_14337E900
{
    Part_14337E900(void*, void*);   // 0x000000014337AD40
    // iblis: differs a constructor
    alignas(8) char aData[56];
};
struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    Part_14337E900 tPart;
};
Temp_140335510 Made_1457E2E20(void*);   // 0x00000001457E2E20
// iblis: differs a constructor
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_00000001494ABD57[];   // 0x00000001494ABD57
extern char g_00000001494ABD61[];   // 0x00000001494ABD61
extern char g_00000001494ABD62[];   // 0x00000001494ABD62
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void sub_00000001457EA720(void*, void*, void*, unsigned short, void*);   // 0x00000001457EA720
void* sub_00000001457F4180(void*);   // 0x00000001457F4180
void* sub_00000001457F41A0(void*);   // 0x00000001457F41A0

// 0x00000001457EAE50
void* sub_00000001457EAE50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1457EAE50 tLocal1;
    InlineString16(&tLocal1);
    Object_1457EAE50_1 tLocal2;
    VariantInit(&tLocal2);
    int nLocal3 = ((Interface_1457EAE50*)pArg3)->vf4(sub_00000001433B29D0(pArg4), 0, &tLocal2, 0, 0);
    if (nLocal3 >= 0)
    {
        switch ((int)tLocal2.n00)
        {
        case 0:
            break;
        case 8:
            unsigned char nLocal5;
            unsigned char nLocal4;
            String_000000014005D040(&tLocal1, (void*)&(const Temp_140335510&)(!tLocal2.p08 ? Temp_140335510(g_00000001494ABD57, Allocator_143E5C680(&nLocal4)) : Made_1457E2E20((void*)&(const Held_14337E900&)Held_14337E900{ Part_14337E900(tLocal2.p08, sub_000000014337AD30(&nLocal5)) })));
            break;
        case 30:
            sub_0000000140387B90((LootFilterString*)(&tLocal1), !tLocal2.p08 ? (void*)g_00000001494ABD61 : (void*)tLocal2.p08);
            break;
        case 31:
            unsigned char nLocal6;
            unsigned char nLocal7;
            String_000000014005D040(&tLocal1, (void*)&(const Temp_140335510&)(!tLocal2.p08 ? Temp_140335510(g_00000001494ABD62, Allocator_143E5C680(&nLocal6)) : Made_1457E2E20((void*)&(const Held_14337E900&)Held_14337E900{ Part_14337E900(tLocal2.p08, sub_000000014337AD30(&nLocal7)) })));
            break;
        case 8200:
        case 8222:
        case 8223:
        {
            unsigned short nLocal8 = (unsigned short)(tLocal2.n00 & 0xFFFFDFFF);
                Object_1457EAE50_2 tLocal9;
            sub_00000001457EA720(pArg1, &tLocal9, pArg3, nLocal8, tLocal2.p08);
            Object_1457EAE50_3* pLocal10 = (Object_1457EAE50_3*)sub_00000001457F4180(&tLocal9);
            for (; pLocal10 != sub_00000001457F41A0(&tLocal9); pLocal10 = (Object_1457EAE50_3*)(&pLocal10->n28))
            {
                if (!sub_00000001403975D0(pLocal10))
                {
                    if (!sub_00000001403975D0(&tLocal1))
                    {
                        sub_00000001403FEA90(&tLocal1, (void*)",");
                    }
                    sub_000000014038C1A0(&tLocal1, (Object_14038C1A0*)pLocal10);
                }
            }
            ((SharedPtr_141472710*)(&tLocal9))->SharedPtr_141472710::~SharedPtr_141472710();
        }
        }
    }
    VariantClear(&tLocal2);
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
