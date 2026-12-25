// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA6690;
struct Object_143DA6690_1;
struct Object_143DA6690_1
{
    char _unk0x00[0x38];
};
struct Object_143DA6690
{
    void* _unk0x00[2];
};

void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000143C75450(void*);   // 0x0000000143C75450
void* sub_0000000143DA7530(void*, void*, void*);   // 0x0000000143DA7530
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_0000000143DA8440(void*);   // 0x0000000143DA8440
void* sub_0000000143DA8460(void*);   // 0x0000000143DA8460
void* sub_0000000143DA84C0(void*);   // 0x0000000143DA84C0
void* sub_0000000143DA84E0(void*);   // 0x0000000143DA84E0
void* sub_000000014480EC60(void*, void*);   // 0x000000014480EC60

// 0x0000000143DA6690
void sub_0000000143DA6690(void* pArg1, void* pArg2)
{
    Object_143DA6690 tLocal1;
    sub_0000000143DA7BB0(&tLocal1);
    if (*(void**)pArg1)
    {
        void* pLocal2 = sub_0000000143C75450(*(void**)pArg1);
        void* pLocal3 = sub_000000014480EC60(pLocal2, &tLocal1);
        Object_143DA6690_1* pLocal4 = (Object_143DA6690_1*)sub_0000000143DA8460(pLocal3);
        for (Object_143DA6690_1* pLocal5 = (Object_143DA6690_1*)sub_0000000143DA84C0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            Object_143DA6690_1* pLocal6 = pLocal4;
            void* pLocal7 = sub_0000000143DA84E0(pLocal6);
            sub_0000000143DA7530(pArg2, sub_0000000143DA8440(pLocal6), &pLocal7);
        }
    }
    sub_00000001416FDD60(&tLocal1);
}
