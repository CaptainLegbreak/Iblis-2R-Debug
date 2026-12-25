// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A2380;
struct Object_1409A2380
{
    void* _unk0x00[2];
};

void* sub_00000001409A44E0(void*, void*, void*);   // 0x00000001409A44E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001409A4860(void*, void*);   // 0x00000001409A4860
void* sub_00000001409A4B10(void*);   // 0x00000001409A4B10
void* sub_00000001409A4B30(void*);   // 0x00000001409A4B30
void* sub_00000001409A4B50(void*, void*, void*);   // 0x00000001409A4B50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409A2380
void* sub_00000001409A2380(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001409A4B30(pArg1);
    Object_1409A2380 tLocal2;
    void* pLocal3 = *(void**)sub_00000001409A4860(&tLocal2, &nArg2);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_00000001409A4B30(pArg1);
    void* pLocal6 = sub_00000001409A4B10(pArg1);
    void* pLocal7 = sub_00000001409A44E0(pLocal6, pLocal5, pLocal4);
    return sub_00000001409A4B50(pArg1, pLocal7, pLocal1);
}
