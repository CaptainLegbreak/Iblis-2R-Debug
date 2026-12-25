// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8E450;
struct Object_143C8E450_1;
struct Object_143C94090;
struct Object_143C8E450_1
{
    char _unk0x00[0x28];
};
struct Object_143C8E450
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2847];
    Object_143C94090* p2878;                // 0x2878
    unsigned char n2880;                    // 0x2880
};

void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C90DF0(void*, void*);   // 0x0000000143C90DF0
void* sub_0000000143C94090(Object_143C94090*);   // 0x0000000143C94090
void* sub_0000000143C978A0(void*, void*);   // 0x0000000143C978A0
void sub_0000000143C9A120(void*);   // 0x0000000143C9A120
void* sub_0000000143C9A420(void*, void*);   // 0x0000000143C9A420
void sub_0000000143D8A760(void*);   // 0x0000000143D8A760
void* sub_0000000143DA5C20(void*, void*, void*);   // 0x0000000143DA5C20
void sub_0000000143DBC8D0(void*);   // 0x0000000143DBC8D0
void sub_000000014486F0C0(void*, void*, void*);   // 0x000000014486F0C0

// 0x0000000143C8E450
void sub_0000000143C8E450(Object_143C8E450* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    sub_0000000143C9A420(&pArg1->n2880, pArg3);
    sub_0000000143D8A760(&pArg1->n00);
    void* pLocal1 = &pArg1->n28;
    sub_0000000143DA5C20(pLocal1, sub_0000000143C84C70(pArg3), pArg4);
    sub_0000000143DBC8D0(&pArg1->n30);
    void* pLocal2 = sub_0000000143C94090(pArg1->p2878);
    Object_143C8E450_1 tLocal3;
    void* pLocal4;
    sub_0000000143C90DF0(&tLocal3, *(void**)sub_0000000143C978A0(&pLocal4, pArg1));
    void* pLocal5 = sub_0000000143C84C70(pArg3);
    sub_000000014486F0C0(pLocal2, pLocal5, &tLocal3);
    sub_0000000143C9A120(&tLocal3);
}
