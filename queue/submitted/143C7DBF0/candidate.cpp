// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7DBF0;
struct Object_143C7DBF0
{
    char _unk0x00[0x65];
    unsigned char an65[1];                  // 0x65
};

void* sub_0000000143C79470(void*, void*, void*);   // 0x0000000143C79470
void* sub_0000000143C89340(void*);   // 0x0000000143C89340
void* sub_0000000143C8A0E0(void*, void*);   // 0x0000000143C8A0E0

// 0x0000000143C7DBF0
void* sub_0000000143C7DBF0(void* pArg1, void** pArg2, long long nArg3)
{
    void* pLocal1 = sub_0000000143C8A0E0(pArg2, &((Object_143C7DBF0*)sub_0000000143C89340(pArg2))->an65[nArg3]);
    void* pLocal2 = *pArg2;
    sub_0000000143C79470(pArg1, pLocal2, pLocal1);
    return pArg1;
}
