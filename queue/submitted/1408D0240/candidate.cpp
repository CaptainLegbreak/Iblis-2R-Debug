// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408D0240;
struct Object_1408D0240
{
    void* _unk0x00[6];
};

void* sub_00000001408D1DE0(void*, int);   // 0x00000001408D1DE0
void* sub_00000001408D66A0(void*, void*);   // 0x00000001408D66A0
void* sub_00000001408DC090(void*, void*, void*);   // 0x00000001408DC090

// 0x00000001408D0240
void* sub_00000001408D0240(void* pArg1, int nArg2)
{
    Object_1408D0240 tLocal1;
    Object_1408D0240* pLocal2 = &tLocal1;
    int nLocal3;
    sub_00000001408DC090(pArg1, sub_00000001408D1DE0(pLocal2, *(int*)sub_00000001408D66A0(&nLocal3, &nArg2)), (void*)100);
    return pArg1;
}
