// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144AF7630;
struct Object_144AF7630_1;
struct Object_144AF7630_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144AF7630
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970
void* sub_000000014307B1D0(void*, unsigned char, void*);   // 0x000000014307B1D0
void* sub_0000000144AF78A0(char);   // 0x0000000144AF78A0
void* sub_0000000144AF8750(void*, unsigned char);   // 0x0000000144AF8750
bool sub_0000000144AF9FC0(void*, void*);   // 0x0000000144AF9FC0
void* sub_0000000144AFA640(void*);   // 0x0000000144AFA640
void* sub_0000000144AFC8B0(void*, void*);   // 0x0000000144AFC8B0
void* sub_0000000144AFCF10(void*, void*, void*);   // 0x0000000144AFCF10

// 0x0000000144AF7630
void sub_0000000144AF7630(Object_144AF7630* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned long long nLocal1 = 0;
    while (nLocal1 < (unsigned long long)sub_0000000140363840(pArg2))
    {
        long long nLocal2 = (long long)sub_0000000144AF78A0(*(unsigned char*)sub_0000000140691970(pArg2, (void*)nLocal1));
        Buffer tLocal3;
        sub_000000014039A230(pArg2, &tLocal3, (void*)nLocal1, (void*)nLocal2);
        void* pLocal4 = &pArg1->n20;
        void* pLocal5;
        sub_0000000144AFCF10(pLocal4, &pLocal5, &tLocal3);
        void* pLocal6 = &pArg1->n20;
        void* pLocal7;
        if (sub_0000000144AF9FC0(&pLocal5, sub_0000000144AFC8B0(pLocal6, &pLocal7)))
        {
            Buffer tLocal8;
            sub_00000001403C2910(pArg3, sub_0000000144AF8750(sub_000000014307B1D0(&tLocal8, 30, &((Object_144AF7630_1*)sub_0000000144AFA640(&pLocal5))->n28), 30));
            FreeBuffer(tLocal8);
        }
        else
            sub_00000001403C2910(pArg3, &tLocal3);
        nLocal1 += nLocal2;
        if (nLocal1 < (unsigned long long)sub_0000000140363840(pArg2))
        {
            void* pLocal9 = sub_0000000144AF78A0(*(unsigned char*)sub_0000000140691970(pArg2, (void*)nLocal1));
            Buffer tLocal10;
            sub_000000014039A230(pArg2, &tLocal10, (void*)nLocal1, pLocal9);
            if (sub_00000001406085D0(&tLocal3, (void*)"|") && sub_00000001406085D0(&tLocal3, (void*)"b") && sub_00000001406085D0(&tLocal10, (void*)"|") && pLocal9 > (void*)1 && sub_00000001403BD260(pArg4, (void*)"reserved"))
                sub_000000014033D8E0(pArg3, (void*)".*");
            FreeBuffer(tLocal10);
        }
        FreeBuffer(tLocal3);
    }
}
