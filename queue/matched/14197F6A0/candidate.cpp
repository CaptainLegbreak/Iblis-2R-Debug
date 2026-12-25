// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197F6A0;
struct Object_1419811E0;
struct Object_1419811E0_1;
struct Object_14197F6A0
{
    char _unk0x00[0x258];
};
struct Object_1419811E0
{
    char _unk0x00[0x260];
};

void sub_00000001415A0810(void*);   // 0x00000001415A0810
bool sub_000000014197F120(unsigned char, void*, void*);   // 0x000000014197F120
void* sub_00000001419800E0(void*);   // 0x00000001419800E0
void* sub_00000001419811E0(Object_1419811E0*, Object_1419811E0_1*);   // 0x00000001419811E0
void* sub_0000000141982120(void*, void*);   // 0x0000000141982120

// 0x000000014197F6A0
void sub_000000014197F6A0(Object_14197F6A0* pArg1, Object_14197F6A0* pArg2, unsigned char nArg3)
{
    Object_14197F6A0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_14197F6A0* pLocal2 = pLocal1;
        Object_1419811E0 tLocal3;
        sub_00000001419811E0(&tLocal3, (Object_1419811E0_1*)sub_00000001419800E0(pLocal1));
        while (pLocal2 != pArg1 && sub_000000014197F120(nArg3, &tLocal3, (char*)pLocal2 - 600))
        {
            sub_0000000141982120(pLocal2, sub_00000001419800E0((char*)pLocal2 - 600));
            --pLocal2;
        }
        sub_0000000141982120(pLocal2, sub_00000001419800E0(&tLocal3));
        sub_00000001415A0810(&tLocal3);
    }
}
