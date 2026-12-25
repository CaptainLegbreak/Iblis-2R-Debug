// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143121820;
struct Object_143121820_1;
struct Object_143121820_2;
struct Object_143121820_2
{
    void* _unk0x00[2];
};
struct Object_143121820_1
{
    void* _unk0x00[2];
};
struct Object_143121820
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x60F];
    void* p630;                             // 0x630
    void* p638;                             // 0x638
    void* p640;                             // 0x640
    void* p648;                             // 0x648
    void* p650;                             // 0x650
};

void* sub_0000000142B63A00();   // 0x0000000142B63A00
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142B72160(void*, void*, void*, void*);   // 0x0000000142B72160
void sub_0000000143121AA0(void*, void*);   // 0x0000000143121AA0

// 0x0000000143121820
void sub_0000000143121820(Object_143121820* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p630 = pArg4;
    pArg1->p638 = pArg5;
    pArg1->p640 = pArg6;
    pArg1->p648 = pArg7;
    pArg1->p650 = pArg8;
    pArg1->p00 = pArg3;
    void* pLocal1 = sub_0000000142B63A00();
    Object_143121820_1 tLocal2;
    sub_0000000142B6ECA0(&pArg1->n08, sub_0000000142B72160(pLocal1, &tLocal2, (void*)"fullscreen_v", (void*)"overdraw_display_p"));
    sub_0000000142B6E9B0(&tLocal2);
    void* pLocal3 = sub_0000000142B63A00();
    Object_143121820_2 tLocal4;
    sub_0000000142B6ECA0(&pArg1->n20, sub_0000000142B72160(pLocal3, &tLocal4, (void*)"overdraw_upsample", (void*)"overdraw_upsample"));
    sub_0000000142B6E9B0(&tLocal4);
    sub_0000000143121AA0(pArg1, pArg2);
}
