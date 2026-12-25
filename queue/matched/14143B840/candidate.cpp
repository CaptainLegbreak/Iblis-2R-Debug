// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101B6C0;
struct Object_14101B6C0_1;
struct Object_14143B840;
struct Object_14143B840
{
    char _unk0x00[0x30];
};
struct Object_14101B6C0
{
    char _unk0x00[0x30];
};

void* sub_000000014101B6C0(Object_14101B6C0*, Object_14101B6C0_1*);   // 0x000000014101B6C0
void sub_000000014101E810(void*);   // 0x000000014101E810
bool sub_000000014143B2F0(void*, void*, void*);   // 0x000000014143B2F0
void* sub_000000014143C5F0(void*);   // 0x000000014143C5F0
void* sub_000000014143DC20(void*, void*);   // 0x000000014143DC20

// 0x000000014143B840
void sub_000000014143B840(Object_14143B840* pArg1, Object_14143B840* pArg2, void* pArg3)
{
    Object_14143B840* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_14143B840* pLocal2 = pLocal1;
        Object_14101B6C0 tLocal3;
        sub_000000014101B6C0(&tLocal3, (Object_14101B6C0_1*)sub_000000014143C5F0(pLocal1));
        while (pLocal2 != pArg1 && sub_000000014143B2F0(pArg3, &tLocal3, (char*)pLocal2 - 48))
        {
            sub_000000014143DC20(pLocal2, sub_000000014143C5F0((char*)pLocal2 - 48));
            --pLocal2;
        }
        sub_000000014143DC20(pLocal2, sub_000000014143C5F0(&tLocal3));
        sub_000000014101E810(&tLocal3);
    }
}
