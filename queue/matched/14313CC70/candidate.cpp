// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14313CC70;
struct Object_14313CC70_1;
struct sub_0000000142E707A0_Record;
struct Object_14313CC70_1
{
    void* _unk0x00[2];
};
struct Object_14313CC70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3AF];
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0x7];
    unsigned char n3C0;                     // 0x3C0
    char _unk0x3C1[0xF];
    void* p3D0;                             // 0x3D0
    void* p3D8;                             // 0x3D8
    void* p3E0;                             // 0x3E0
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000142EC0650(void*, void*);   // 0x0000000142EC0650
bool sub_0000000143094510(void*);   // 0x0000000143094510
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0
void sub_000000014313DF40(void*);   // 0x000000014313DF40

// 0x000000014313CC70
void sub_000000014313CC70(Object_14313CC70* pArg1)
{
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    pArg1->p00 = nullptr;
    sub_000000014313DF40(pArg1);
    if (sub_0000000143094510(&pArg1->n3B8))
    {
        void* pLocal2 = sub_0000000142CA8E20(&pArg1->n3B8);
        sub_00000001430E00A0(pLocal2, &pLocal1->n348);
        sub_0000000142CA1AA0(&pArg1->n3B8, nullptr);
    }
    Object_14313CC70_1 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    sub_0000000142B6ECA0(&pArg1->n3C0, &tLocal3);
    sub_0000000142B6E9B0(&tLocal3);
    void* pLocal4 = &pArg1->n08;
    sub_00000001430C18B0(pLocal4, &pLocal1->n348);
    if (pArg1->p3D8)
    {
        void* pLocal5 = &pLocal1->n348;
        sub_0000000142EC03D0(pLocal5, pArg1->p3D8);
        pArg1->p3D8 = nullptr;
    }
    if (pArg1->p3E0)
    {
        void* pLocal6 = &pLocal1->n348;
        sub_0000000142EC03D0(pLocal6, pArg1->p3E0);
        pArg1->p3E0 = nullptr;
    }
    if (pArg1->p3D0)
    {
        void* pLocal7 = &pLocal1->n348;
        sub_0000000142EC0650(pLocal7, pArg1->p3D0);
        pArg1->p3D0 = nullptr;
    }
}
