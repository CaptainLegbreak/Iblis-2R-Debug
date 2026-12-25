// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A9080;
struct Object_1436AA9D0;
struct Object_1436AA9D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void sub_00000001436A9080(Object_1436A9080*, void*, int(*)(void*,void*));   // 0x00000001436A9080
int sub_00000001436AA960(void*, void*);   // 0x00000001436AA960

// 0x00000001436AA9D0
void sub_00000001436AA9D0(Object_1436A9080* pArg1, int nArg2, void* pArg3)
{
    Object_1436AA9D0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.p08 = pArg3;
    sub_00000001436A9080(pArg1, &tLocal1, (int(*)(void*,void*))sub_00000001436AA960);
}
