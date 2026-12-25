// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1408EEA20;
struct Object_1408EEA20_1;
struct Object_1408EEA20_2;
struct Object_1408EEA20_3;
struct Object_1408EEA20_4;
struct Object_1408EEA20_5;
struct Object_1408EEA20
{
    char _unk0x00[0x100];
    int n100;                           // 0x100
    int n104;                           // 0x104
    char _unk0x108[0x12C];
    float f234;                         // 0x234
    char _unk0x238[0x4];
    float f23C;                         // 0x23C
};
struct Object_1408EEA20_1
{
    void* _unk0x00[5];
};
struct Object_1408EEA20_2
{
    long long _unk0x00[5];
};
struct Object_1408EEA20_3
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_1408EEA20_4
{
    void* _unk0x00[5];
};
struct Object_1408EEA20_5
{
    float f00;                          // 0x00
    int _unk0x04;
};

extern char g_0000000145CB6022[];   // 0x0000000145CB6022
extern char g_0000000145CB6023[];   // 0x0000000145CB6023
extern char g_0000000145CB6027[];   // 0x0000000145CB6027
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001408ED920(void*, void*, int);   // 0x00000001408ED920
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void* sub_0000000142996F70(void*);   // 0x0000000142996F70
float sub_0000000142997020();   // 0x0000000142997020
void sub_0000000142997060(void*);   // 0x0000000142997060
void sub_0000000142997180(float);   // 0x0000000142997180
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0

// 0x00000001408EEA20
void sub_00000001408EEA20(Object_1408EEA20* pArg1)
{
    if (!pArg1->n100 && (pArg1->n104 == 1 || pArg1->n104 == 2))
    {
        void* pLocal1;
        sub_0000000142996F70(&pLocal1);
        double fLocal2;
        *(void**)&fLocal2 = pLocal1;
        unsigned char nLocal4;
        Object_1408EEA20_1 tLocal3;
        String_143E5C680(&tLocal3, g_0000000145CB6022, (unsigned long long)Allocator_143E5C680(&nLocal4));
        unsigned char nLocal5 = 0;
        for (; nLocal5 < 3; ++nLocal5)
        {
            *(void**)&fLocal2 = pLocal1;
            void* pLocal6 = pArg1;
            Object_1408EEA20_2 tLocal7;
            String_000000014005D040(&tLocal3, sub_00000001408ED920(pLocal6, &tLocal7, nLocal5));
            FreeBuffer(*(Buffer*)(&tLocal7));
            Object_1408EEA20_3 tLocal8;
            sub_000000014299A6C0(&tLocal8, c_str(&tLocal3), 0, 0, -1.0f);
            *(float*)((char*)&fLocal2 + 0) += (float)nLocal5 * pArg1->f23C + (pArg1->f234 - tLocal8.f00) * 0.5f;
            sub_0000000142997060(&fLocal2);
            sub_000000014294E2D0((void*)"%s", c_str(&tLocal3));
        }
        sub_0000000142997180(sub_0000000142997020() + 5.0f);
        sub_000000014294DFB0();
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
    if (pArg1->n100 == 1)
    {
        void* pLocal9;
        sub_0000000142996F70(&pLocal9);
        double fLocal10;
        *(void**)&fLocal10 = pLocal9;
        unsigned char nLocal12;
        Object_1408EEA20_4 tLocal11;
        String_143E5C680(&tLocal11, g_0000000145CB6023, (unsigned long long)Allocator_143E5C680(&nLocal12));
        unsigned char nLocal13 = 0;
        for (; nLocal13 < 3; ++nLocal13)
        {
            *(void**)&fLocal10 = pLocal9;
            switch (nLocal13)
            {
            case 0:
                sub_0000000140387B90((LootFilterString*)(&tLocal11), (void*)"Individual Items");
                break;
            case 1:
                sub_0000000140387B90((LootFilterString*)(&tLocal11), (void*)"Whole Sets");
                break;
            default:
                sub_0000000140387B90((LootFilterString*)(&tLocal11), g_0000000145CB6027);
            }
            Object_1408EEA20_5 tLocal14;
            sub_000000014299A6C0(&tLocal14, c_str(&tLocal11), 0, 0, -1.0f);
            *(float*)((char*)&fLocal10 + 0) += (float)nLocal13 * pArg1->f23C + (pArg1->f234 - tLocal14.f00) * 0.5f;
            sub_0000000142997060(&fLocal10);
            sub_000000014294E2D0((void*)"%s", c_str(&tLocal11));
        }
        sub_0000000142997180(sub_0000000142997020() + 5.0f);
        sub_000000014294DFB0();
        FreeBuffer(*(Buffer*)(&tLocal11));
    }
}
