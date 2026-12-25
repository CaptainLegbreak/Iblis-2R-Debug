// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141270BF0;
struct Object_141270BF0_1;
struct Object_141270BF0_2;
struct Object_141270BF0_2
{
    void* _unk0x00[2];
};
struct Object_141270BF0_1
{
    void* _unk0x00[2];
};
struct Object_141270BF0
{
    void* _unk0x00[2];
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void* sub_00000001411DFDF0(void*, void*);   // 0x00000001411DFDF0
void* sub_000000014122C220(void*, void*);   // 0x000000014122C220
bool sub_00000001412D31A0(void*, void*);   // 0x00000001412D31A0
void* sub_0000000141385350(void*);   // 0x0000000141385350
void* sub_0000000141386B90(void*);   // 0x0000000141386B90

// 0x0000000141270BF0
void* sub_0000000141270BF0(Object_141270BF0* pArg1, Object_141270BF0* pArg2, Object_141270BF0_2* pArg3, Object_141270BF0_1* pArg4)
{
    Object_141270BF0 tLocal1;
    tLocal1 = *pArg2;
    Object_141270BF0_1 tLocal2;
    tLocal2 = *pArg4;
    Object_141270BF0_2 tLocal3;
    tLocal3 = *pArg3;
    sub_00000001411DFDF0(&tLocal1, sub_000000014122C220(&tLocal3, &tLocal2));
    if (sub_00000001412D31A0(pArg2, pArg3) || sub_00000001412D31A0(pArg3, pArg4))
    {
        *pArg1 = tLocal1;
        return pArg1;
    }
    Object_141270BF0_2 tLocal4;
    tLocal4 = *pArg3;
    for (;;)
    {
        void* pLocal5 = sub_0000000141385350(&tLocal4);
        void* pLocal6 = sub_0000000141385350(pArg2);
        sub_00000001403390D0(pLocal6, pLocal5);
        sub_0000000141386B90(pArg2);
        sub_0000000141386B90(&tLocal4);
        if (sub_00000001412D31A0(pArg2, pArg3))
        {
            if (sub_00000001412D31A0(&tLocal4, pArg4))
                break;
            else
                *pArg3 = tLocal4;
        }
        else if (sub_00000001412D31A0(&tLocal4, pArg4))
            tLocal4 = *pArg3;
    }
    *pArg1 = tLocal1;
    return pArg1;
}
