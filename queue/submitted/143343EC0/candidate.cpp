// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143343EC0;
struct Object_143343EC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143309CB0(void*, int);   // 0x0000000143309CB0
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
int sub_000000014331B120(void*);   // 0x000000014331B120

// 0x0000000143343EC0
void* sub_0000000143343EC0(void* pArg1, void* pArg2)
{
    Object_143343EC0* pLocal1 = (Object_143343EC0*)sub_0000000143309CB0((char*)pArg1 - 32, 44);
    return sub_000000014331B0A0(&pLocal1->n10, pArg2, (void*)(unsigned long long)(unsigned int)sub_000000014331B120(&pLocal1->n10));
}
