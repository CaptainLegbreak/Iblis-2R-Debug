// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430FF5A0;
struct Object_1430FF5A0_1;
struct Object_1430FF5A0_2;
struct Object_1430FF5A0_3;
struct Object_1430FF5A0_4;
struct Object_1430FF5A0_4
{
    void* _unk0x00[3];
};
struct Object_1430FF5A0_3
{
    void* _unk0x00[2];
};
struct Object_1430FF5A0_2
{
    void* _unk0x00[2];
};
struct Object_1430FF5A0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1430FF5A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x5FF];
    unsigned char n638;                     // 0x638
    char _unk0x639[0x7];
    void* p640;                             // 0x640
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_00000001430E0A30(void*, void*);   // 0x00000001430E0A30
void sub_0000000143100F60(void*, void*);   // 0x0000000143100F60

// 0x00000001430FF5A0
void sub_00000001430FF5A0(Object_1430FF5A0* pArg1, Object_1430FF5A0_1* pArg2)
{
    void* pLocal1 = &pArg1->n38;
    sub_00000001430E0A30(pLocal1, &pArg2->n348);
    sub_0000000143100F60(pArg1, pArg2);
    Object_1430FF5A0_2 tLocal2;
    sub_0000000142B6DCD0(&tLocal2, nullptr);
    sub_0000000142B6ECA0(&pArg1->n08, &tLocal2);
    sub_0000000142B6E9B0(&tLocal2);
    Object_1430FF5A0_3 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    sub_0000000142B6ECA0(&pArg1->n18, &tLocal3);
    sub_0000000142B6E9B0(&tLocal3);
    Object_1430FF5A0_4 tLocal4;
    sub_0000000142B6DCD0(&tLocal4, nullptr);
    sub_0000000142B6ECA0(&pArg1->n28, &tLocal4);
    sub_0000000142B6E9B0(&tLocal4);
    void* pLocal5 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal5, pArg1->p640);
    void* pLocal6;
    sub_0000000142C86F30(&pLocal6, nullptr);
    sub_0000000142CA1670(&pArg1->n638, &pLocal6);
    sub_0000000142B6E870(&pLocal6);
}
