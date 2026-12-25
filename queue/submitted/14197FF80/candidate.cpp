// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197FF80;
struct Object_1419811E0;
struct Object_1419811E0_1;
struct Object_14197FF80
{
    char _unk0x00[0x258];
};
struct Object_1419811E0
{
    char _unk0x00[0x260];
};

void sub_00000001415A0810(void*);   // 0x00000001415A0810
void* sub_000000014197FD30(void*, void*, void*, void*, unsigned char);   // 0x000000014197FD30
void* sub_00000001419800E0(void*);   // 0x00000001419800E0
void* sub_00000001419811E0(Object_1419811E0*, Object_1419811E0_1*);   // 0x00000001419811E0

// 0x000000014197FF80
void sub_000000014197FF80(Object_14197FF80* pArg1, Object_14197FF80* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1419811E0 tLocal3;
        sub_00000001419811E0(&tLocal3, (Object_1419811E0_1*)sub_00000001419800E0(&pArg1[nLocal2]));
        sub_000000014197FD30(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001419800E0(&tLocal3), nArg3);
        if (nLocal2 == 0)
        {
            sub_00000001415A0810(&tLocal3);
            break;
        }
        --nLocal2;
        sub_00000001415A0810(&tLocal3);
    }
}
