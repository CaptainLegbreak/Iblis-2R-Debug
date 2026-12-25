// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7DC70;
struct Object_143C7DC70
{
    char _unk0x00[0x11];
    unsigned char an11[1];                  // 0x11
};

void* sub_0000000143C794B0(void*, void*, void*);   // 0x0000000143C794B0
void* sub_0000000143C89370(void*);   // 0x0000000143C89370
void* sub_0000000143C8A120(void*, void*);   // 0x0000000143C8A120

// 0x0000000143C7DC70
void* sub_0000000143C7DC70(void* pArg1, void** pArg2, long long nArg3)
{
    void* pLocal1 = sub_0000000143C8A120(pArg2, &((Object_143C7DC70*)sub_0000000143C89370(pArg2))->an11[nArg3]);
    void* pLocal2 = *pArg2;
    sub_0000000143C794B0(pArg1, pLocal2, pLocal1);
    return pArg1;
}
