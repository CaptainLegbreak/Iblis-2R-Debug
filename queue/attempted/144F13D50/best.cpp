// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_144F146C0_1;
struct Object_144F13D50;
struct Object_144F13D50_1;
struct Object_144F13D50_2;
struct Object_144F13D50_3;
struct Object_144F13D50_4;
struct Object_144F13D50_5;
struct Object_144F13D50
{
    char _unk0x00[0xC8];
    int nC8;                            // 0xC8
    char _unk0xCC[0x2C];
    int nF8;                            // 0xF8
    char _unk0xFC[0x6C];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x17];
    unsigned long long n180;            // 0x180
    unsigned long long n188;            // 0x188
    void* p190;                         // 0x190
    unsigned char n198;                 // 0x198
    char _unk0x199[0x77];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
};
struct Object_144F13D50_1
{
    void* _unk0x00[5];
};
struct Object_144F13D50_2
{
    void* _unk0x00[5];
};
struct Object_144F13D50_3
{
    long long _unk0x00[5];
};
struct Object_144F13D50_4
{
    void* _unk0x00[5];
};
struct Object_144F13D50_5
{
    void* _unk0x00[5];
};

extern char g_000000014935BFE6[];   // 0x000000014935BFE6
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
int sub_0000000144F0D640(void*, void*, void*);   // 0x0000000144F0D640
int sub_0000000144F14610(void*, void*, void*, void*);   // 0x0000000144F14610
void sub_0000000144F146C0(Object_144F146C0_1*, Object_14038C1A0*);   // 0x0000000144F146C0

// 0x0000000144F13D50
unsigned char sub_0000000144F13D50(Object_144F13D50* pArg1)
{
    unsigned long long nLocal1 = 12;
    int nLocal2 = 9;
    int nLocal3 = 3;
    void* pLocal4 = &pArg1->n198;
    void* pLocal5 = (char*)pArg1->p190 - pArg1->n188;
    void* pLocal6 = (char*)sub_0000000140347B60(&pArg1->n168) + pArg1->n188;
    int nLocal7 = sub_0000000144F0D640(pLocal4, pLocal6, pLocal5);
    if (nLocal7 <= 0)
    {
        return 1;
    }
    pArg1->n188 += (long long)nLocal7;
    if (pArg1->n188 - pArg1->n180 >= nLocal1)
    {
        unsigned char nLocal9;
        void* pLocal8 = sub_0000000140335370(&nLocal9);
        void* pLocal10 = (char*)sub_0000000140347B60(&pArg1->n168) + pArg1->n180;
        Object_144F13D50_1 tLocal12;
        unsigned char nLocal11 = (unsigned char)sub_00000001403BD260(sub_00000001403840C0(&tLocal12, pLocal10, (void*)nLocal1, pLocal8), (void*)"HTTP/1.1 101");
        FreeBuffer(*(Buffer*)(&tLocal12));
        if (nLocal11)
        {
            void* pLocal13 = (void*)pArg1->n188;
            void* pLocal14 = (char*)sub_0000000140347B60(&pArg1->n168) + pArg1->n180;
            int nLocal15 = sub_0000000144F14610(pArg1, pLocal14, pLocal13, &pArg1->n218);
            if (nLocal15 == -1)
            {
                return 1;
            }
            unsigned long long nLocal16 = (long long)nLocal15 + (long long)sub_000000014033EFC0(&pArg1->n218);
            void* pLocal17 = (void*)pArg1->n180;
            pArg1->n180 = (unsigned long long)((char*)pLocal17 + nLocal16);
            pArg1->n210 = 1;
            return 1;
        }
        else
        {
            unsigned char nLocal19;
            void* pLocal18 = sub_0000000140335370(&nLocal19);
            void* pLocal20 = (char*)sub_0000000140347B60(&pArg1->n168) + pArg1->n180;
            Object_144F13D50_2 tLocal22;
            unsigned char nLocal21 = (unsigned char)sub_00000001403BD260(sub_00000001403840C0(&tLocal22, pLocal20, (void*)(long long)nLocal2, pLocal18), (void*)"HTTP/1.1 ");
            FreeBuffer(*(Buffer*)(&tLocal22));
            if (nLocal21)
            {
                pArg1->nF8 = 8;
                unsigned char nLocal24;
                void* pLocal23 = sub_0000000140335370(&nLocal24);
                void* pLocal25 = (char*)((char*)sub_0000000140347B60(&pArg1->n168) + pArg1->n180) + nLocal2;
                Object_144F13D50_3 tLocal26;
                pArg1->nC8 = sub_0000000143A6B4B0((char const*)sub_000000014033DC20(sub_00000001403840C0(&tLocal26, pLocal25, (void*)(long long)nLocal3, pLocal23)));
                FreeBuffer(*(Buffer*)(&tLocal26));
                void* pLocal27 = (void*)pArg1->n188;
                void* pLocal28 = (char*)sub_0000000140347B60(&pArg1->n168) + pArg1->n180;
                int nLocal29 = sub_0000000144F14610(pArg1, pLocal28, pLocal27, &pArg1->n218);
                if (nLocal29 == -1)
                {
                    return 1;
                }
                unsigned char nLocal31;
                void* pLocal30 = sub_0000000140335370(&nLocal31);
                void* pLocal32 = (char*)((char*)sub_0000000140347B60(&pArg1->n168) + pArg1->n180) + nLocal1;
                Object_144F13D50_4 tLocal33;
                sub_00000001403840C0(&tLocal33, pLocal32, (void*)(long long)nLocal29, pLocal30);
                pArg1->n180 = 0;
                pArg1->n188 = 0;
                sub_0000000144F146C0((Object_144F146C0_1*)pArg1, (Object_14038C1A0*)(&tLocal33));
                unsigned char nLocal34 = 0;
                FreeBuffer(*(Buffer*)(&tLocal33));
                return (unsigned char)nLocal34;
            }
            else
            {
                pArg1->n188 = 0;
                pArg1->nF8 = 8;
                pArg1->nC8 = 400;
                unsigned char nLocal36;
                Object_144F13D50_5 tLocal35;
                sub_00000001403353E0(&tLocal35, g_000000014935BFE6, (unsigned long long)sub_0000000140335370(&nLocal36));
                sub_0000000144F146C0((Object_144F146C0_1*)pArg1, (Object_14038C1A0*)(&tLocal35));
                FreeBuffer(*(Buffer*)(&tLocal35));
                return 0;
            }
        }
    }
    return 1;
}
