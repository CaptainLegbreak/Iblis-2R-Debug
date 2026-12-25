// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436BF330;
struct Object_1436BF330
{
    void* _unk0x00[2];
};

int sub_00000001436BD580(int, void*, void*);   // 0x00000001436BD580
void* sub_00000001436BF190(unsigned int, void*, void*, int);   // 0x00000001436BF190

// 0x00000001436BF330
void* sub_00000001436BF330(void* pArg1, int nArg2)
{
    Object_1436BF330 tLocal1;
    if (sub_00000001436BD580(2, pArg1, &tLocal1) > 0)
        return sub_00000001436BF190(2, &tLocal1, pArg1, nArg2);
    return nullptr;
}
