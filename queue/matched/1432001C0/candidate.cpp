// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432001C0;
struct Object_1432001C0
{
    int _unk0x00;
    int n04;                                // 0x04
    void* _unk0x08[1];
};

void sub_0000000143200310(void*, int);   // 0x0000000143200310

// 0x00000001432001C0
int sub_00000001432001C0(int nArg1)
{
    Object_1432001C0 tLocal1;
    sub_0000000143200310(&tLocal1, nArg1);
    return tLocal1.n04;
}
