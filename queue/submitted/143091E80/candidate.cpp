// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143091E80;
struct Object_143091E80_1;
struct sub_0000000142E707A0_Record;
struct Object_143091E80_1
{
    void* _unk0x00[2];
};
struct Object_143091E80
{
    char _unk0x00[0x3B0];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x7];
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0xF];
    void* p3C8;                             // 0x3C8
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
bool sub_0000000143094510(void*);   // 0x0000000143094510
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0

// 0x0000000143091E80
void sub_0000000143091E80(Object_143091E80* pArg1)
{
    sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
    if (sub_0000000143094510(&pArg1->n3B0))
    {
        void* pLocal2 = sub_0000000142CA8E20(&pArg1->n3B0);
        sub_00000001430E00A0(pLocal2, &pLocal1->n348);
        sub_0000000142CA1AA0(&pArg1->n3B0, nullptr);
    }
    Object_143091E80_1 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    sub_0000000142B6ECA0(&pArg1->n3B8, &tLocal3);
    sub_0000000142B6E9B0(&tLocal3);
    Object_143091E80* pLocal4 = pArg1;
    sub_00000001430C18B0(pLocal4, &pLocal1->n348);
    if (pArg1->p3C8)
    {
        void* pLocal5 = &pLocal1->n348;
        sub_0000000142EC03D0(pLocal5, pArg1->p3C8);
        pArg1->p3C8 = nullptr;
    }
}
