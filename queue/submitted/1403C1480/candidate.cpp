// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C1430;
struct Object_1403C1480;
struct Object_1403C1480_1;
struct Object_1403C15A0;
struct Object_1403C1480_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403C1480
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403C15A0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

int sub_00000001403C1430(Object_1403C1430*);   // 0x00000001403C1430
int sub_00000001403C15A0(Object_1403C15A0*);   // 0x00000001403C15A0

// 0x00000001403C1480
void sub_00000001403C1480(Object_1403C15A0* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_00000001403C15A0(pArg1);
    int nLocal2 = sub_00000001403C1430((Object_1403C1430*)pArg1);
    Object_1403C1480 tLocal3;
    tLocal3.n00 = nArg2;
    tLocal3.n04 = nArg3;
    pArg1->n00 = *(long long*)&tLocal3;
    Object_1403C1480_1 tLocal4;
    tLocal4.n00 = nArg2 + nLocal1;
    tLocal4.n04 = nArg3 + nLocal2;
    pArg1->n08 = *(long long*)&tLocal4;
}
