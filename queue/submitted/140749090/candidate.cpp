// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415EC9C0;
struct Object_1415FD020;
struct Object_140749090;
struct Object_140749090_1;
struct Object_140749090
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    char _unk0x178[0x130];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_140749090_1
{
    int n00;                            // 0x00
};

extern char g_0000000149E8DA78[];   // 0x0000000149E8DA78
extern char g_0000000149E8DA80[];   // 0x0000000149E8DA80
extern char g_0000000149E8DA90[];   // 0x0000000149E8DA90
extern char g_0000000149E8DAA0[];   // 0x0000000149E8DAA0
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void sub_000000014074A730(void*, void*);   // 0x000000014074A730
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_000000014074B4B0(void*, void*);   // 0x000000014074B4B0
bool sub_000000014074B510(void*, void*);   // 0x000000014074B510
void sub_000000014074C660(void*);   // 0x000000014074C660
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0

// 0x0000000140749090
void sub_0000000140749090(Object_140749090* pArg1)
{
    if (sub_00000001406A37A0(g_0000000149E8DA78))
    {
        void* pLocal1 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
        if (pLocal1)
        {
            unsigned char nLocal2 = pArg1->n2A8 ? (unsigned char)5 : (unsigned char)2;
            Object_140749090_1* pLocal3 = (Object_140749090_1*)sub_00000001406A3800(g_0000000149E8DA78);
            if (pLocal3->n00 >= nLocal2)
            {
                unsigned char nLocal4 = 0;
                sub_000000014074A730(g_0000000149E8DA78, &nLocal4);
            }
            sub_00000001415EB2B0((Object_1415EC9C0*)pLocal1, pLocal3->n00, 0);
        }
    }
    unsigned char nLocal5 = 0;
    if (sub_000000014074B510(g_0000000149E8DAA0, &nLocal5))
    {
        void* pLocal6 = sub_000000014074ADB0(pArg1, (void*)"ShowPreviousLadderSeasonToggle");
        if (pLocal6)
        {
            sub_00000001415FBDC0((Object_1415FD020*)pLocal6, 1);
        }
    }
    int nLocal7 = 0;
    pArg1->p168 = sub_000000014074B4B0(g_0000000149E8DA80, &nLocal7);
    int nLocal8 = 0;
    pArg1->p170 = sub_000000014074B4B0(g_0000000149E8DA90, &nLocal8);
    sub_000000014074C660(g_0000000149E8DA78);
}
