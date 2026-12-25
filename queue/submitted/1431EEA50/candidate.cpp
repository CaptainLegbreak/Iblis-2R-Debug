// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431EEA50;
struct Object_1431EEA50
{
    char _unk0x00[0x19];
    char c19;                               // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                      // 0x20
};

bool sub_00000001431EE750(void*, void*, void*);   // 0x00000001431EE750
void* sub_00000001431EEA40(void*);   // 0x00000001431EEA40
void* sub_00000001431F4120(void*);   // 0x00000001431F4120

// 0x00000001431EEA50
bool sub_00000001431EEA50(void* pArg1, Object_1431EEA50* pArg2, void* pArg3)
{
    void* pLocal1;
    void* pLocal2;
    return !pArg2->c19 && !(pLocal2 = sub_00000001431EEA40(&pArg2->n20), (pLocal1 = sub_00000001431F4120(pArg1), sub_00000001431EE750(pLocal1, pArg3, pLocal2)));
}
