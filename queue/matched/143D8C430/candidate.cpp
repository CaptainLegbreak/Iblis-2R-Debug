// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D8C430;
struct Object_143D8C430_1;
struct Object_143D8C430_1
{
    char _unk0x00[0x28];
};
struct Object_143D8C430
{
    void* _unk0x00[10];
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143C6AE10(void*);   // 0x0000000143C6AE10
void* sub_0000000143C6AE50(void*);   // 0x0000000143C6AE50
void* sub_0000000143D8E480(void*, void*);   // 0x0000000143D8E480
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
void* sub_0000000143D968C0(void*);   // 0x0000000143D968C0
void* sub_0000000143D969F0(void*, void*, void*);   // 0x0000000143D969F0
void sub_000000014498D710(void*, void*, void*);   // 0x000000014498D710
bool sub_000000014498DC60(void*);   // 0x000000014498DC60

// 0x0000000143D8C430
void sub_0000000143D8C430(void** pArg1, void* pArg2, void* pArg3)
{
    if (*pArg1)
    {
        void* pLocal1 = sub_0000000143D91F90(*pArg1);
        if (sub_000000014498DC60(pLocal1))
        {
            Object_143D8C430 tLocal2;
            Object_143D8C430* pLocal3 = &tLocal2;
            void* pLocal4 = sub_0000000143C6AE10(pArg2);
            void* pLocal5 = sub_0000000143D968C0(pArg3);
            Object_143D8C430_1 tLocal6;
            sub_0000000143D8E480(&tLocal6, sub_0000000143D969F0(pLocal3, pLocal4, pLocal5));
            sub_000000014498D710(pLocal1, sub_0000000143C6AE50(pArg2), &tLocal6);
            sub_0000000140C8B890(&tLocal6);
        }
    }
}
