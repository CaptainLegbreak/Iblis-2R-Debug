// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D8C8B0;
struct Object_143D8C8B0_1;
struct Object_143D8C8B0_2;
struct Object_143D8C8B0_2
{
    char _unk0x00[0x28];
};
struct Object_143D8C8B0_1
{
    void* _unk0x00[10];
};
struct Object_143D8C8B0
{
    char _unk0x00[0x20];
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143C6A4C0(void*);   // 0x0000000143C6A4C0
bool sub_0000000143D8C2A0(void*, void*, void*);   // 0x0000000143D8C2A0
void* sub_0000000143D8E7E0(void*, void*);   // 0x0000000143D8E7E0
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
void* sub_0000000143D968C0(void*);   // 0x0000000143D968C0
void* sub_0000000143D97030(void*, void*, void*);   // 0x0000000143D97030
void sub_000000014498D9B0(void*, void*, void*);   // 0x000000014498D9B0
bool sub_000000014498DC60(void*);   // 0x000000014498DC60
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143D8C8B0
void sub_0000000143D8C8B0(void** pArg1, void* pArg2, void* pArg3)
{
    if (*pArg1)
    {
        void* pLocal1 = sub_0000000143D91F90(*pArg1);
        if (sub_000000014498DC60(pLocal1))
        {
            Object_143D8C8B0 tLocal2;
            sub_0000000144B4B120(&tLocal2);
            if (sub_0000000143D8C2A0(pArg1, sub_0000000143C6A4C0(pArg2), &tLocal2))
            {
                Object_143D8C8B0_1 tLocal3;
                Object_143D8C8B0_1* pLocal4 = &tLocal3;
                void* pLocal5 = sub_0000000143C6A4C0(pArg2);
                void* pLocal6 = sub_0000000143D968C0(pArg3);
                Object_143D8C8B0_2 tLocal7;
                sub_0000000143D8E7E0(&tLocal7, sub_0000000143D97030(pLocal4, pLocal5, pLocal6));
                sub_000000014498D9B0(pLocal1, &tLocal2, &tLocal7);
                sub_0000000140C8B890(&tLocal7);
            }
            sub_0000000144B4B170(&tLocal2);
        }
    }
}
