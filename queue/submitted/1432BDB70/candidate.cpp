// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432BDB70;
struct Object_1432BDB70_1;
struct Object_1432BDB70_2;
struct Object_1432BDB70_2
{
    void* _unk0x00[3];
};
struct Object_1432BDB70_1
{
    void* _unk0x00[3];
};
struct Object_1432BDB70
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432A8BB0(void*, void*, void*);   // 0x00000001432A8BB0
void* sub_00000001432A93D0(void*, void*);   // 0x00000001432A93D0
void* sub_00000001432A96A0(void*, void*, void*);   // 0x00000001432A96A0
void* sub_00000001432ABF90(void*);   // 0x00000001432ABF90
void* sub_00000001432AE450(void*, void*, void*, void*);   // 0x00000001432AE450
void* sub_00000001432B3040(void*, void*);   // 0x00000001432B3040
void* sub_00000001432B4640(void*, void*);   // 0x00000001432B4640
bool sub_00000001432B49C0(void*);   // 0x00000001432B49C0
void* sub_00000001432B6050(void*, void*, void*);   // 0x00000001432B6050
void* sub_00000001432B6890(void*, void*);   // 0x00000001432B6890
void* sub_00000001432B72C0(void*, void*);   // 0x00000001432B72C0
void sub_00000001432B7600(void*);   // 0x00000001432B7600
void* sub_00000001432B8080(void*, void*);   // 0x00000001432B8080

// 0x00000001432BDB70
void* sub_00000001432BDB70(Object_1432BDB70* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001432B72C0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001432A93D0(&nLocal3, sub_00000001432B4640(pArg1, &nLocal2));
    void* pLocal4 = sub_00000001432B3040(&nLocal1, *(void**)sub_00000001432ABF90(pArg3));
    sub_00000001432B7600(pArg1);
    void* pLocal5 = sub_00000001432B6890(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_00000001432B6050(pArg1, pLocal5, sub_00000001432ABF90(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_1432BDB70_1 tLocal9;
        sub_00000001432A96A0(pArg2, sub_00000001432AE450(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_00000001432B8080(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)48, pLocal10);
    sub_00000001432A8BB0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_00000001432B49C0(pArg1))
        pLocal5 = sub_00000001432B6890(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_1432BDB70_2 tLocal13;
    sub_00000001432A96A0(pArg2, sub_00000001432AE450(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
