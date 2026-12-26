// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_144F14310;
struct Object_144F146C0_1;
struct Object_144F11340;
struct Object_144F11340_1;
struct Object_144F11340_2;
struct Object_144F11340_3;
struct Object_144F11340_4;
struct Object_144F11340_5;
struct Object_144F11340_6;
struct Object_144F11340_7;
struct Object_144F11340_8;
struct Object_144F11340
{
    char _unk0x00[0xC8];
    int nC8;                            // 0xC8
    char _unk0xCC[0x2C];
    int nF8;                            // 0xF8
    char _unk0xFC[0x54];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x17];
    void* p180;                         // 0x180
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    unsigned char n198;                 // 0x198
    char _unk0x199[0x77];
    unsigned char n210;                 // 0x210
    unsigned char n211;                 // 0x211
};
struct Object_144F11340_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F11340_2
{
    void* _unk0x00[5];
};
struct Object_144F11340_3
{
    void* _unk0x00[5];
};
struct Object_144F11340_4
{
    void* _unk0x00[5];
};
struct Object_144F11340_5
{
    void* _unk0x00[5];
};
struct Object_144F11340_6
{
    void* _unk0x00[5];
};
struct Object_144F11340_7
{
    void* _unk0x00[5];
};
struct Object_144F11340_8
{
    long long _unk0x00[5];
};

extern char g_000000014935BFAD[];   // 0x000000014935BFAD
extern char g_000000014935BFAE[];   // 0x000000014935BFAE
extern char g_000000014935BFAF[];   // 0x000000014935BFAF
extern char g_000000014935BFB3[];   // 0x000000014935BFB3
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_0000000142F63850(void*);   // 0x0000000142F63850
bool sub_0000000142F63A00(void*);   // 0x0000000142F63A00
extern "C" int memcmp(const void*, const void*, unsigned long long);
int sub_0000000144F0D640(void*, void*, void*);   // 0x0000000144F0D640
bool sub_0000000144F13D50(void*);   // 0x0000000144F13D50
bool sub_0000000144F14310(Object_144F14310*);   // 0x0000000144F14310
int sub_0000000144F14610(void*, void*, void*, void*);   // 0x0000000144F14610
void sub_0000000144F146C0(Object_144F146C0_1*, Object_14038C1A0*);   // 0x0000000144F146C0

// 0x0000000144F11340
bool sub_0000000144F11340(Object_144F11340* pArg1, Object_144F11340_1* pArg2)
{
    switch (pArg1->nF8)
    {
    case 0:
        break;
    case 1:
        if (sub_0000000142F63A00(&pArg1->n150))
        {
            break;
        }
        if (sub_0000000144F14310((Object_144F14310*)pArg1))
        {
            pArg1->nF8 = 7;
            pArg2->n00 = 0;
        }
        break;
    case 2:
        if (sub_0000000144F14310((Object_144F14310*)pArg1))
        {
            pArg1->nF8 = 3;
            pArg2->n00 = 0;
        }
        break;
    case 3:
    {
        if (!pArg1->n210)
        {
            if (!sub_0000000144F13D50(pArg1))
            {
                return false;
            }
        }
        else
        {
            if (pArg1->n210)
            {
                void* pLocal1 = &pArg1->n198;
                void* pLocal2 = (void*)((char*)pArg1->p190 - (char*)pArg1->p188);
                void* pLocal3 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p188);
                int nLocal4 = sub_0000000144F0D640(pLocal1, pLocal3, pLocal2);
                if (nLocal4 > 0)
                {
                    pArg1->p188 = (char*)pArg1->p188 + nLocal4;
                }
                    Object_144F11340_2 tLocal5;
                    unsigned char nLocal6;
                String_143E5C680(&tLocal5, (void const*)"\r\n\r\n", (unsigned long long)Allocator_143E5C680(&nLocal6));
                void* pLocal7 = pArg1->p188;
                void* pLocal8 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p180);
                bool nLocal9 = sub_0000000144F14610(pArg1, pLocal8, pLocal7, &tLocal5) != -1;
                FreeBuffer(*(Buffer*)(&tLocal5));
                if (nLocal9)
                {
                    pArg1->nF8 = 4;
                    pArg2->n00 = 0;
                    break;
                }
                else
                {
                    if (pArg1->p188 == pArg1->p190)
                    {
                        pArg1->nF8 = 8;
                        pArg1->nC8 = 413;
                            unsigned char nLocal11;
                            Object_144F11340_3 tLocal10;
                        String_143E5C680(&tLocal10, g_000000014935BFAD, (unsigned long long)Allocator_143E5C680(&nLocal11));
                        sub_0000000144F146C0((Object_144F146C0_1*)pArg1, (Object_14038C1A0*)(&tLocal10));
                        FreeBuffer(*(Buffer*)(&tLocal10));
                        pArg2->n00 = 0;
                        break;
                    }
                }
            }
        }
        break;
    }
    case 5:
    {
        if (!pArg1->n211)
        {
            void* pLocal12 = &pArg1->n198;
            void* pLocal13 = (void*)((char*)pArg1->p190 - (char*)pArg1->p188);
            void* pLocal14 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p188);
            int nLocal15 = sub_0000000144F0D640(pLocal12, pLocal14, pLocal13);
            if (nLocal15 != -1)
            {
                pArg1->p188 = (char*)pArg1->p188 + nLocal15;
            }
                Object_144F11340_4 tLocal16;
                unsigned char nLocal17;
            String_143E5C680(&tLocal16, (void const*)"GET", (unsigned long long)Allocator_143E5C680(&nLocal17));
            if ((void*)((char*)pArg1->p188 - (char*)pArg1->p180) >= sub_000000014033EFC0(&tLocal16))
            {
                void* pLocal18 = sub_000000014033EFC0(&tLocal16);
                void* pLocal19 = sub_0000000140362620(&tLocal16);
                void* pLocal20 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p180);
                if (!memcmp(pLocal20, pLocal19, (unsigned long long)pLocal18))
                {
                    pArg1->n211 = 1;
                    pArg2->n00 = 0;
                }
                else
                {
                    pArg1->nF8 = 8;
                    pArg1->nC8 = 400;
                        unsigned char nLocal22;
                        Object_144F11340_5 tLocal21;
                    String_143E5C680(&tLocal21, g_000000014935BFAE, (unsigned long long)Allocator_143E5C680(&nLocal22));
                    sub_0000000144F146C0((Object_144F146C0_1*)pArg1, (Object_14038C1A0*)(&tLocal21));
                    FreeBuffer(*(Buffer*)(&tLocal21));
                    pArg2->n00 = 0;
                }
            }
            else
            {
                if (pArg1->p188 == pArg1->p190)
                {
                    pArg1->nF8 = 8;
                    pArg1->nC8 = 413;
                        unsigned char nLocal24;
                        Object_144F11340_6 tLocal23;
                    String_143E5C680(&tLocal23, g_000000014935BFAF, (unsigned long long)Allocator_143E5C680(&nLocal24));
                    sub_0000000144F146C0((Object_144F146C0_1*)pArg1, (Object_14038C1A0*)(&tLocal23));
                    FreeBuffer(*(Buffer*)(&tLocal23));
                    pArg2->n00 = 0;
                    FreeBuffer(*(Buffer*)(&tLocal16));
                    break;
                }
            }
            FreeBuffer(*(Buffer*)(&tLocal16));
        }
        else
        {
            if (pArg1->n211)
            {
                void* pLocal25 = &pArg1->n198;
                void* pLocal26 = (void*)((char*)pArg1->p190 - (char*)pArg1->p188);
                void* pLocal27 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p188);
                int nLocal28 = sub_0000000144F0D640(pLocal25, pLocal27, pLocal26);
                if (nLocal28 != -1)
                {
                    pArg1->p188 = (char*)pArg1->p188 + nLocal28;
                }
                    Object_144F11340_7 tLocal29;
                    unsigned char nLocal30;
                String_143E5C680(&tLocal29, (void const*)"\r\n\r\n", (unsigned long long)Allocator_143E5C680(&nLocal30));
                void* pLocal31 = pArg1->p188;
                void* pLocal32 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p180);
                int nLocal33 = sub_0000000144F14610(pArg1, pLocal32, pLocal31, &tLocal29);
                FreeBuffer(*(Buffer*)(&tLocal29));
                if (nLocal33 != -1)
                {
                    pArg1->nF8 = 6;
                    pArg2->n00 = 0;
                    break;
                }
                else
                {
                    if (pArg1->p188 == pArg1->p190)
                    {
                        pArg1->nF8 = 8;
                        pArg1->nC8 = 413;
                            Object_144F11340_8 tLocal34;
                            unsigned char nLocal35;
                        String_143E5C680(&tLocal34, g_000000014935BFB3, (unsigned long long)Allocator_143E5C680(&nLocal35));
                        sub_0000000144F146C0((Object_144F146C0_1*)pArg1, (Object_14038C1A0*)(&tLocal34));
                        FreeBuffer(*(Buffer*)(&tLocal34));
                        pArg2->n00 = 0;
                        break;
                    }
                }
            }
        }
        break;
        break;
    }
    case 8:
        pArg1->p188 = 0;
        pArg1->p180 = 0;
        sub_0000000142F63850(&pArg1->n150);
        return false;
    }
    return true;
}
