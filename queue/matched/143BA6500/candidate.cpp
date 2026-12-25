// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BA6500;
struct Object_143BA6500
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000143B9A100(void*);   // 0x0000000143B9A100

// 0x0000000143BA6500
void* sub_0000000143BA6500(void* pArg1)
{
    Object_143BA6500 tLocal1;
    tLocal1.n00 = sub_0000000143B9A100(pArg1);
    tLocal1.n04 = sub_0000000143B9A100(pArg1);
    return (void*)*(long long*)&tLocal1;
}
