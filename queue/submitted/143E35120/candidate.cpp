// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BD5690;
struct Object_143BD56D0;
struct Object_143E35120;
struct Object_143E35120_1;
struct Object_143E35120_2;
struct Object_143E35120_1
{
    char _unk0x00[0x8];
};
struct Object_143E35120_2
{
    Object_143E35120_1 t00;                 // 0x00
};
struct Object_143E35120
{
    Object_143E35120_1 t00;                 // 0x00
    char _unk0x08[0x8];
    Object_143E35120_1 t10;                 // 0x10
};

void* sub_0000000140347B20(void*);   // 0x0000000140347B20
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
void* mutable_field1(void*);   // 0x0000000143BD4F50
void sub_0000000143BD5650(void*, void*);   // 0x0000000143BD5650
void sub_0000000143BD5690(Object_143BD5690*, int);   // 0x0000000143BD5690
void sub_0000000143BD56D0(Object_143BD56D0*, int);   // 0x0000000143BD56D0
void* sub_0000000143E35EE0();   // 0x0000000143E35EE0
void* sub_0000000143E6ECB0(void*);   // 0x0000000143E6ECB0

// 0x0000000143E35120
void sub_0000000143E35120(Object_143E35120* pArg1)
{
    void* pLocal1;
    pArg1->t00 = ((Object_143E35120_2*)sub_00000001403EF270(&pLocal1))->t00;
    Object_143BD5690* pLocal2 = (Object_143BD5690*)sub_0000000143E6ECB0(sub_0000000143E35EE0());
    sub_0000000143BD5690(pLocal2, sub_00000001403D26B0(sub_0000000140F6A800(1)));
    sub_0000000143BD56D0((Object_143BD56D0*)pLocal2, sub_00000001403D26B0(sub_0000000140F6A800(0)));
    void* pLocal3 = mutable_field1(pLocal2);
    Object_143E35120* pLocal4 = pArg1;
    void* pLocal5;
    void* pLocal6 = sub_0000000140347B20(sub_00000001403EFA10(pLocal4, &pLocal5));
    sub_0000000143BD5650(pLocal3, pLocal6);
    pArg1->t10 = pArg1->t00;
}
