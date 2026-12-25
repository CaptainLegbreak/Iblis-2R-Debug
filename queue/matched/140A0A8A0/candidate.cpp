// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0AB00;
struct Object_140A0AB00
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x18];
    int n34;                                // 0x34
};

void sub_0000000140A0AB00(Object_140A0AB00*);   // 0x0000000140A0AB00
void sub_0000000140A0AB70(void*, int, int);   // 0x0000000140A0AB70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A0AE50(void*, int, int);   // 0x0000000140A0AE50
void sub_0000000140A0B3B0(void*);   // 0x0000000140A0B3B0
void* sub_0000000140A0C1A0(void*);   // 0x0000000140A0C1A0
void* sub_0000000141A00380();   // 0x0000000141A00380
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000140A0A8A0
void* sub_0000000140A0A8A0()
{
    Object_140A0AB00* pLocal1 = (Object_140A0AB00*)sub_0000000140A0C1A0(sub_0000000141A00380());
    pLocal1->n00 = 2;
    sub_0000000140A0AB00(pLocal1);
    sub_0000000140A0B3B0(pLocal1);
    sub_0000000140A0AB70(pLocal1, 0, 0);
    sub_0000000140A0AE50(pLocal1, 0, 0);
    pLocal1->n18 = 0;
    pLocal1->p10 = (void*)sub_0000000143701610();
    pLocal1->n34 = 0;
    return pLocal1;
}
