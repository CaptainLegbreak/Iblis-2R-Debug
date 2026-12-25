// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct ImVec2;
struct LootFilterString;
struct Object_1403D4670;
struct Object_1408EF190;
struct Object_1408EF190_1;
struct Object_1408EF190_2;
struct Object_1408EF190_3;
struct Object_1408EF190_4;
struct Object_1408EF190_5;
struct Object_1408EF190_6;
struct Object_1408EF190_6
{
    void* _unk0x00[5];
};
struct Object_1408EF190_5
{
    void* _unk0x00[5];
};
struct Object_1408EF190_4
{
    void* _unk0x00[1];
};
struct Object_1408EF190_3
{
    void* _unk0x00[1];
};
struct Object_1408EF190_2
{
    void* _unk0x00[1];
};
struct Object_1408EF190_1
{
    void* _unk0x00[5];
};
struct Object_1408EF190
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x103];
    int n104;                               // 0x104
    char _unk0x108[0x78];
    unsigned char n180;                     // 0x180
    char _unk0x181[0xA3];
    unsigned char n224;                     // 0x224
};
struct Object_1403D4670
{
    void* _unk0x00[1];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140675970(void*, void*);   // 0x0000000140675970
void sub_0000000140679150(void*);   // 0x0000000140679150
bool sub_000000014067A3A0(void*, void*);   // 0x000000014067A3A0
void* sub_00000001408ED850(void*, void*, int);   // 0x00000001408ED850
void sub_00000001408EDA50(void*, int);   // 0x00000001408EDA50
float sub_00000001408EDAB0(void*, void*);   // 0x00000001408EDAB0
bool sub_00000001408F0BF0(void*, void*);   // 0x00000001408F0BF0
void* sub_00000001408F0CA0(void*, void*);   // 0x00000001408F0CA0
void* sub_00000001408F1000(void*);   // 0x00000001408F1000
void* sub_00000001408F10C0(void*);   // 0x00000001408F10C0
void* sub_00000001408F1390(void*);   // 0x00000001408F1390
void* sub_00000001408F1630(void*, void*);   // 0x00000001408F1630
bool sub_00000001408F16D0(void*);   // 0x00000001408F16D0
void* sub_00000001408F1790(void*, void*);   // 0x00000001408F1790
void* sub_00000001408F17D0(void*, void*, void*);   // 0x00000001408F17D0
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
unsigned char sub_000000014295D730(void*, void*, int);   // 0x000000014295D730
void sub_000000014295D840();   // 0x000000014295D840
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0

// 0x00000001408EF190
void sub_00000001408EF190(Object_1408EF190* pArg1, int nArg2)
{
    Object_1408EF190* pLocal1 = pArg1;
    Buffer tLocal2;
    unsigned char nLocal3 = sub_000000014295D730(sub_000000014033DC20(sub_00000001408ED850(pLocal1, &tLocal2, nArg2)), nullptr, 0);
    FreeBuffer(tLocal2);
    if (nLocal3)
    {
        sub_00000001429946F0((void*)"Subgroup Categories", &pArg1->n224, 1, 0);
        pArg1->n104 = nArg2;
        Object_1408EF190* pLocal4 = pArg1;
        sub_00000001408EDA50(pLocal4, nArg2);
        Object_1408EF190_1 tLocal5;
        sub_0000000140675970(&tLocal5, sub_00000001408F1390(&pArg1->n00));
        if (!sub_00000001408F16D0(&tLocal5))
        {
            Object_1408EF190_2 tLocal6;
            Object_1408EF190_3 tLocal7;
            void* pLocal8;
            void* pLocal9;
            void* pLocal10;
            void* pLocal11;
            if (sub_00000001403975D0((pLocal11 = &pArg1->n180, sub_00000001408F0CA0(pLocal11, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n104))) || (pLocal8 = sub_00000001408F17D0(&tLocal5, &tLocal7, (pLocal10 = &pArg1->n180, sub_00000001408F0CA0(pLocal10, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n104))), (pLocal9 = sub_00000001408F1790(&tLocal5, &tLocal6), sub_00000001408F0BF0(pLocal8, pLocal9))))
            {
                Object_1408EF190_4 tLocal12;
                void* pLocal13 = sub_00000001408F1000(sub_00000001408F1630(&tLocal5, &tLocal12));
                void* pLocal14 = &pArg1->n180;
                Erase(sub_00000001408F0CA0(pLocal14, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n104), pLocal13);
            }
            Object_1408EF190* pLocal15 = pArg1;
            Object_1408EF190_5 tLocal16;
            Object_1408EF190_5* pLocal17 = &tLocal16;
            void* pLocal18 = &pArg1->n180;
            sub_00000001408EDAB0(pLocal15, D2Value1414FAA90Strc(pLocal17, sub_00000001408F0CA0(pLocal18, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n104)));
            Object_1408EF190_1* pLocal19 = &tLocal5;
            void* pLocal20;
            sub_00000001408F1630(pLocal19, &pLocal20);
            void* pLocal21;
            sub_00000001408F1790(pLocal19, &pLocal21);
            for (; sub_000000014067A3A0(&pLocal20, &pLocal21); sub_00000001408F10C0(&pLocal20))
            {
                void* pLocal22 = sub_00000001408F1000(&pLocal20);
                Object_1403D4670 tLocal23;
                ImVec2* pLocal24 = (ImVec2*)sub_00000001403D4670(&tLocal23, 0.0f, 0.0f);
                void* pLocal25 = &pArg1->n180;
                bool bLocal26 = sub_000000014034CF20(pLocal22, sub_00000001408F0CA0(pLocal25, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n104));
                void* pLocal27 = sub_000000014033DC20(pLocal22);
                if (sub_0000000142959ED0((char const*)pLocal27, bLocal26, 0, *pLocal24))
                {
                    void* pLocal28 = sub_000000014033DC20(pLocal22);
                    void* pLocal29 = &pArg1->n180;
                    sub_0000000140387B90((LootFilterString*)sub_00000001408F0CA0(pLocal29, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n104), pLocal28);
                    Object_1408EF190* pLocal30 = pArg1;
                    Object_1408EF190_6 tLocal31;
                    Object_1408EF190_6* pLocal32 = &tLocal31;
                    sub_00000001408EDAB0(pLocal30, D2Value1414FAA90Strc(pLocal32, pLocal22));
                }
            }
        }
        sub_00000001429947C0();
        sub_000000014295D840();
        sub_0000000140679150(&tLocal5);
    }
}
