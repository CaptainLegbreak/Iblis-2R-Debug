// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143782450;
struct Object_143782450
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

int sub_0000000143782350(void*);   // 0x0000000143782350
extern "C" __declspec(dllimport) void RtlCaptureContext(void*);

// 0x0000000143782450
int sub_0000000143782450(Object_143782450* pArg1)
{
    pArg1->n30 = 0x100003;
    RtlCaptureContext(pArg1);
    return sub_0000000143782350(pArg1);
}
