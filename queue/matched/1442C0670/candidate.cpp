// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj_140DBCA80;
struct Object_1442C0670;
struct Object_1442C0670
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Obj_140DBCA80
{
    Object_1442C0670* p00;                  // 0x00
    int n08;                                // 0x08
};

int sub_00000001442C03D0(void*);   // 0x00000001442C03D0
int sub_00000001442C0400(void*);   // 0x00000001442C0400
int sub_00000001442C04D0(void*);   // 0x00000001442C04D0
int sub_00000001442C0520(void*, void*);   // 0x00000001442C0520
void sub_00000001442C0600(Obj_140DBCA80*);   // 0x00000001442C0600

// 0x00000001442C0670
int sub_00000001442C0670(Obj_140DBCA80* pArg1)
{
    Obj_140DBCA80* pLocal1 = pArg1;
    int nLocal2 = 0;
    while (nLocal2 == 0)
    {
        sub_00000001442C03D0(&pLocal1->p00->n00);
        while (pLocal1->n08 == 1)
        {
            sub_00000001442C0520(&pLocal1->p00->n28, &pLocal1->p00->n00);
        }
        if (pLocal1->n08 == 2)
        {
            sub_00000001442C0600(pLocal1);
            pLocal1->n08 = 1;
        }
        else if (pLocal1->n08 == 0)
            nLocal2 = 1;
        sub_00000001442C04D0(&pLocal1->p00->n28);
        sub_00000001442C0400(&pLocal1->p00->n00);
    }
    return 0;
}
