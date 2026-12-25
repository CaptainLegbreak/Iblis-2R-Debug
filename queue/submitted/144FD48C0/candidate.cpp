// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD48C0;
struct Object_145013D20;
struct Object_144FD48C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                     // 0x150
};

void* sub_0000000144FD9220(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FD9220
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144FF1C90(void*);   // 0x0000000144FF1C90
void* sub_0000000144FF1CB0(void*);   // 0x0000000144FF1CB0
void* sub_0000000144FF1CD0(void*);   // 0x0000000144FF1CD0
void* sub_0000000144FF1D70(void*);   // 0x0000000144FF1D70
void* sub_0000000144FF1D90(void*);   // 0x0000000144FF1D90
void* sub_0000000144FF1DB0(void*);   // 0x0000000144FF1DB0
void* sub_0000000144FF1E50(void*);   // 0x0000000144FF1E50
void* sub_0000000144FF1EB0(void*);   // 0x0000000144FF1EB0
void* sub_0000000144FF1ED0(void*);   // 0x0000000144FF1ED0
void* sub_0000000144FF1EF0(void*);   // 0x0000000144FF1EF0
void* sub_0000000145013D20(Object_145013D20*, void*);   // 0x0000000145013D20

// 0x0000000144FD48C0
void* sub_0000000144FD48C0(Object_144FD48C0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000144FF1CB0(pArg11);
    void* pLocal3 = sub_0000000144FF1DB0(pArg10);
    void* pLocal4 = sub_0000000144FF1CD0(pArg9);
    void* pLocal5 = sub_0000000144FF1EF0(pArg8);
    void* pLocal6 = sub_0000000144FF1EB0(pArg7);
    void* pLocal7 = sub_0000000144FF1D90(pArg6);
    void* pLocal8 = sub_0000000144FF1ED0(pArg5);
    void* pLocal9 = sub_0000000144FF1D70(pArg4);
    void* pLocal10 = sub_0000000144FF1E50(pArg3);
    void* pLocal11 = sub_0000000144FF1C90(pArg2);
    void* pLocal12 = sub_0000000144FD9220(pLocal1, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    Object_145013D20* pLocal13 = (Object_145013D20*)(&pArg1->n150);
    void* pLocal14 = (void*)0x4CBA60F89FBF5474;
    *(void**)sub_0000000145013D20(pLocal13, &pLocal14) = pLocal12;
    return pLocal12;
}
