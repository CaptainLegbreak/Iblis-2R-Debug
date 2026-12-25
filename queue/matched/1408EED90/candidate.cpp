// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct ImVec2;
struct LootFilterString;
struct Object_1403D4670;
struct Object_1408EE840;
struct Object_1408EED90;
struct Object_1408EED90_1;
struct Object_1408EED90_2;
struct Object_1408EED90_2
{
    void* _unk0x00[5];
};
struct Object_1408EED90_1
{
    void* _unk0x00[5];
};
struct Object_1408EED90
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1408EE840
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
    char _unk0x104[0x4];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x11B];
    unsigned char n224;                     // 0x224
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
void* sub_00000001408ED780(void*, void*, int);   // 0x00000001408ED780
void sub_00000001408ED9F0(void*, int);   // 0x00000001408ED9F0
float sub_00000001408EDAB0(void*, void*);   // 0x00000001408EDAB0
unsigned char sub_00000001408EE840(Object_1408EE840*);   // 0x00000001408EE840
void* sub_00000001408F0C40(void*, void*);   // 0x00000001408F0C40
void* sub_00000001408F1000(void*);   // 0x00000001408F1000
void* sub_00000001408F10C0(void*);   // 0x00000001408F10C0
void* sub_00000001408F1390(void*);   // 0x00000001408F1390
void* sub_00000001408F1630(void*, void*);   // 0x00000001408F1630
bool sub_00000001408F16D0(void*);   // 0x00000001408F16D0
void* sub_00000001408F1790(void*, void*);   // 0x00000001408F1790
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
unsigned char sub_000000014295D730(void*, void*, int);   // 0x000000014295D730
void sub_000000014295D840();   // 0x000000014295D840
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0

// 0x00000001408EED90
void sub_00000001408EED90(Object_1408EE840* pArg1, int nArg2)
{
    Object_1408EE840* pLocal1 = pArg1;
    Buffer tLocal2;
    unsigned char nLocal3 = sub_000000014295D730(sub_000000014033DC20(sub_00000001408ED780(pLocal1, &tLocal2, nArg2)), nullptr, 0);
    FreeBuffer(tLocal2);
    if (nLocal3)
    {
        pArg1->n100 = nArg2;
        Object_1408EE840* pLocal4 = pArg1;
        sub_00000001408ED9F0(pLocal4, pArg1->n100);
        if (!sub_00000001408EE840(pArg1))
        {
            sub_00000001429946F0((void*)"Item Categories", &pArg1->n224, 1, 0);
            Object_1408EED90 tLocal5;
            sub_0000000140675970(&tLocal5, sub_00000001408F1390(&pArg1->n00));
            if (!sub_00000001408F16D0(&tLocal5))
            {
                void* pLocal6;
                if (sub_00000001403975D0((pLocal6 = &pArg1->n108, sub_00000001408F0C40(pLocal6, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n100))))
                {
                    void* pLocal7;
                    void* pLocal8 = sub_00000001408F1000(sub_00000001408F1630(&tLocal5, &pLocal7));
                    void* pLocal9 = &pArg1->n108;
                    Erase(sub_00000001408F0C40(pLocal9, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n100), pLocal8);
                }
                Object_1408EE840* pLocal10 = pArg1;
                Object_1408EED90_1 tLocal11;
                Object_1408EED90_1* pLocal12 = &tLocal11;
                void* pLocal13 = &pArg1->n108;
                sub_00000001408EDAB0(pLocal10, D2Value1414FAA90Strc(pLocal12, sub_00000001408F0C40(pLocal13, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n100)));
                Object_1408EED90* pLocal14 = &tLocal5;
                void* pLocal15;
                sub_00000001408F1630(pLocal14, &pLocal15);
                void* pLocal16;
                sub_00000001408F1790(pLocal14, &pLocal16);
                for (; sub_000000014067A3A0(&pLocal15, &pLocal16); sub_00000001408F10C0(&pLocal15))
                {
                    void* pLocal17 = sub_00000001408F1000(&pLocal15);
                    void* pLocal18;
                    ImVec2* pLocal19 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f);
                    void* pLocal20 = &pArg1->n108;
                    bool bLocal21 = sub_000000014034CF20(pLocal17, sub_00000001408F0C40(pLocal20, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n100));
                    void* pLocal22 = sub_000000014033DC20(pLocal17);
                    if (sub_0000000142959ED0((char const*)pLocal22, bLocal21, 0, *pLocal19))
                    {
                        void* pLocal23 = sub_000000014033DC20(pLocal17);
                        void* pLocal24 = &pArg1->n108;
                        sub_0000000140387B90((LootFilterString*)sub_00000001408F0C40(pLocal24, (void*)(unsigned long long)(unsigned int)(unsigned char)pArg1->n100), pLocal23);
                        Object_1408EE840* pLocal25 = pArg1;
                        Object_1408EED90_2 tLocal26;
                        Object_1408EED90_2* pLocal27 = &tLocal26;
                        sub_00000001408EDAB0(pLocal25, D2Value1414FAA90Strc(pLocal27, pLocal17));
                    }
                }
            }
            sub_00000001429947C0();
            sub_0000000140679150(&tLocal5);
        }
        sub_000000014295D840();
    }
}
