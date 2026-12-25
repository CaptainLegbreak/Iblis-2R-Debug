// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6DE80;
struct Object_143C6DE80
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

bool sub_0000000143C6EDD0(void*, int);   // 0x0000000143C6EDD0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143C82050(void*, void*);   // 0x0000000143C82050

// 0x0000000143C6DE80
void sub_0000000143C6DE80(Object_143C6DE80* pArg1, int* pArg2)
{
    bool bLocal1 = sub_0000000143C6EDD0(pArg1, 1);
    if (bLocal1 && (*pArg2 == 7 || *pArg2 == 8))
        return;
    void* pLocal2 = &pArg1->n290;
    sub_0000000143C82050(pLocal2, pArg2);
}
