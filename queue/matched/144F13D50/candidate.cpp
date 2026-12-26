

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
    void* p180;                         // 0x180
    void* p188;                         // 0x188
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

struct Class_1403BD260
{
    bool operator==(void*);   // 0x00000001403BD260
    void* _unk0x00[1];
};
extern char g_000000014935BFE6[];   // 0x000000014935BFE6
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
int sub_0000000144F0D640(void*, void*, void*);   // 0x0000000144F0D640
int sub_0000000144F14610(void*, void*, void*, void*);   // 0x0000000144F14610
void sub_0000000144F146C0(Object_144F146C0_1*, Object_14038C1A0*);   // 0x0000000144F146C0

// 0x0000000144F13D50
bool sub_0000000144F13D50(Object_144F13D50* pArg1)
{
    void* pLocal1 = (void*)12;
    int nLocal2 = 9;
    int nLocal3 = 3;
    void* pLocal4 = &pArg1->n198;
    void* pLocal5 = (void*)((char*)pArg1->p190 - (char*)pArg1->p188);
    void* pLocal6 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p188);
    int nLocal7 = sub_0000000144F0D640(pLocal4, pLocal6, pLocal5);
    if (nLocal7 <= 0)
    {
        return true;
    }
    pArg1->p188 = (void*)((long long)nLocal7 + (long long)pArg1->p188);
    if ((void*)((char*)pArg1->p188 - (char*)pArg1->p180) >= pLocal1)
    {
        unsigned char nLocal9;
        void* pLocal8 = Allocator_143E5C680(&nLocal9);
        void* pLocal10 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p180);
        Object_144F13D50_1 tLocal12;
        unsigned char nLocal11 = (unsigned char)((Class_1403BD260*)sub_00000001403840C0(&tLocal12, pLocal10, pLocal1, pLocal8))->operator==((void*)"HTTP/1.1 101");
        FreeBuffer(*(Buffer*)(&tLocal12));
        if (nLocal11)
        {
            void* pLocal13 = pArg1->p188;
            void* pLocal14 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p180);
            int nLocal15 = sub_0000000144F14610(pArg1, pLocal14, pLocal13, &pArg1->n218);
            if (nLocal15 == -1)
            {
                return true;
            }
            auto xTmp0 = (long long)nLocal15 + (long long)sub_000000014033EFC0(&pArg1->n218);
            auto xTmp101 = (char*)pArg1->p180;
            pArg1->p180 = xTmp101 + (xTmp0);
            pArg1->n210 = 1;
            return true;
        }
        else
        {
            unsigned char nLocal17;
            void* pLocal16 = Allocator_143E5C680(&nLocal17);
            void* pLocal18 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p180);
            Object_144F13D50_2 tLocal20;
            unsigned char nLocal19 = (unsigned char)((Class_1403BD260*)sub_00000001403840C0(&tLocal20, pLocal18, (void*)(long long)nLocal2, pLocal16))->operator==((void*)"HTTP/1.1 ");
            FreeBuffer(*(Buffer*)(&tLocal20));
            if (nLocal19)
            {
                pArg1->nF8 = 8;
                unsigned char nLocal22;
                void* pLocal21 = Allocator_143E5C680(&nLocal22);
                void* pLocal23 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p180 + (long long)nLocal2);
                Object_144F13D50_3 tLocal24;
                pArg1->nC8 = sub_0000000143A6B4B0((char const*)c_str(sub_00000001403840C0(&tLocal24, pLocal23, (void*)(long long)nLocal3, pLocal21)));
                FreeBuffer(*(Buffer*)(&tLocal24));
                void* pLocal25 = pArg1->p188;
                void* pLocal26 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p180);
                int nLocal27 = sub_0000000144F14610(pArg1, pLocal26, pLocal25, &pArg1->n218);
                if (nLocal27 == -1)
                {
                    return true;
                }
                unsigned char nLocal29;
                void* pLocal28 = Allocator_143E5C680(&nLocal29);
                void* pLocal30 = (void*)((long long)sub_0000000140347B60(&pArg1->n168) + (long long)pArg1->p180 + (long long)pLocal1);
                Object_144F13D50_4 tLocal31;
                sub_00000001403840C0(&tLocal31, pLocal30, (void*)(long long)nLocal27, pLocal28);
                pArg1->p180 = 0;
                pArg1->p188 = 0;
                sub_0000000144F146C0((Object_144F146C0_1*)pArg1, (Object_14038C1A0*)(&tLocal31));
                unsigned char nLocal32 = 0;
                FreeBuffer(*(Buffer*)(&tLocal31));
                return *(bool*)&nLocal32;
            }
            else
            {
                pArg1->p188 = 0;
                pArg1->nF8 = 8;
                pArg1->nC8 = 400;
                unsigned char nLocal34;
                Object_144F13D50_5 tLocal33;
                String_143E5C680(&tLocal33, g_000000014935BFE6, (unsigned long long)Allocator_143E5C680(&nLocal34));
                sub_0000000144F146C0((Object_144F146C0_1*)pArg1, (Object_14038C1A0*)(&tLocal33));
                FreeBuffer(*(Buffer*)(&tLocal33));
                return false;
            }
        }
    }
    return true;
}
