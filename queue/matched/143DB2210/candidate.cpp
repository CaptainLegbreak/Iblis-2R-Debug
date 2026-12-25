// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DB2210;
struct Object_143DB2210_1;
struct Object_143DB2210_2;
struct Object_143DB2210_2
{
    void* _unk0x00[3];
};
struct Object_143DB2210_1
{
    void* _unk0x00[3];
};
struct Object_143DB2210
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D3F6A0(void*, void*);   // 0x0000000142D3F6A0
void* sub_0000000142D43DC0(void*, void*);   // 0x0000000142D43DC0
void* sub_0000000143DAD820(void*, void*, void*);   // 0x0000000143DAD820
void* sub_0000000143DADED0(void*, void*);   // 0x0000000143DADED0
void* sub_0000000143DAE330(void*, void*, void*);   // 0x0000000143DAE330
void* sub_0000000143DB1DE0(void*);   // 0x0000000143DB1DE0
void* sub_0000000143DB2110(void*);   // 0x0000000143DB2110
void* sub_0000000143DB6EE0(void*, void*, void*, void*);   // 0x0000000143DB6EE0
void* sub_0000000143DBAF00(void*, void*);   // 0x0000000143DBAF00
bool sub_0000000143DBB110(void*);   // 0x0000000143DBB110
void* sub_0000000143DBB170(void*, void*, void*);   // 0x0000000143DBB170
void* sub_0000000143DBB230(void*, void*);   // 0x0000000143DBB230
void sub_0000000143DBB3E0(void*);   // 0x0000000143DBB3E0
void* sub_0000000143DBB4E0(void*, void*);   // 0x0000000143DBB4E0

// 0x0000000143DB2210
void* sub_0000000143DB2210(Object_143DB2210* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000142D43DC0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143DADED0(&nLocal3, sub_0000000143DBAF00(pArg1, &nLocal2));
    sub_0000000143DBB3E0(pArg1);
    void* pLocal4 = sub_0000000143DBB230(pArg1, sub_0000000142D3F6A0(&nLocal1, *(void**)sub_0000000143DB2110(pArg3)));
    void** pLocal5 = (void**)sub_0000000143DBB170(pArg1, pLocal4, sub_0000000143DB2110(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_143DB2210_1 tLocal8;
        sub_0000000143DAE330(pArg2, sub_0000000143DB6EE0(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_0000000143DBB4E0(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)24, pLocal9);
    void* pLocal11 = sub_0000000143DB1DE0(pArg3);
    sub_0000000143DAD820(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_0000000143DBB110(pArg1))
        pLocal4 = sub_0000000143DBB230(pArg1, sub_0000000142D3F6A0(&nLocal1, *(void**)sub_0000000143DB2110(pArg3)));
    unsigned char nLocal12 = 1;
    Object_143DB2210_2 tLocal13;
    sub_0000000143DAE330(pArg2, sub_0000000143DB6EE0(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
