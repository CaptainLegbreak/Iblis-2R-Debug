// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BB3B0;
struct Object_1403BB3B0_1;
struct Object_1403BB3B0_2;
struct Object_1403BB3B0_3;
struct sub_00000001403BB7C0_State;
struct Object_1403BB3B0_3
{
    void* _unk0x00[2];
};
struct Object_1403BB3B0_2
{
    void* _unk0x00[2];
};
struct Object_1403BB3B0_1
{
    void* _unk0x00[2];
};
struct Object_1403BB3B0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    unsigned char n14;                      // 0x14
};
#pragma pack(push, 1)
struct sub_00000001403BB7C0_State
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
    char _unk0xC0[0x14C6];
    unsigned char bFlag0x1586;              // 0x1586
    char _unk0x1587[0x1];
    int n1588;                              // 0x1588
    Object_1403BB3B0_3 t158C;               // 0x158C
    Object_1403BB3B0_2 t159C;               // 0x159C
};
#pragma pack(pop)

int sub_00000001403B9850();   // 0x00000001403B9850
void sub_00000001403B9870();   // 0x00000001403B9870
void* sub_00000001403B98B0();   // 0x00000001403B98B0
void sub_00000001403B9A40(int);   // 0x00000001403B9A40
void* sub_00000001403BF920(void*);   // 0x00000001403BF920
int sub_00000001403C11A0(char*);   // 0x00000001403C11A0
bool sub_00000001403C1260(void*, int, int);   // 0x00000001403C1260
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void sub_00000001403C1480(void*, int, int);   // 0x00000001403C1480
void sub_00000001403C1520(void*, int, int);   // 0x00000001403C1520
int sub_00000001403C1580(void*);   // 0x00000001403C1580

// 0x00000001403BB3B0
bool sub_00000001403BB3B0(Object_1403BB3B0* pArg1)
{
    int nLocal1 = pArg1->n04;
    int nLocal2 = pArg1->n08;
    bool bLocal3 = false;
    if (pArg1->n14)
    {
        sub_00000001403BB7C0_State* pLocal4 = sub_00000001403C13A0();
        void* pLocal5 = sub_00000001403B98B0();
        Object_1403BB3B0_1 tLocal6;
        sub_00000001403BF920(&tLocal6);
        sub_00000001403C1480(&tLocal6, 0, 0);
        sub_00000001403C1520(&tLocal6, (int)pLocal5, pLocal4->nBC);
        Object_1403BB3B0_1 tLocal7;
        tLocal7 = tLocal6;
        if (!sub_00000001403C1260(&tLocal7, nLocal1, nLocal2))
            return false;
        Object_1403BB3B0_2 tLocal8;
        tLocal8 = pLocal4->t159C;
        if (sub_00000001403C1260(&tLocal8, nLocal1, nLocal2))
        {
            pLocal4->bFlag0x1586 = 1;
            pLocal4->n1588 = nLocal2 - sub_00000001403C1580(&pLocal4->t159C);
        }
        else
        {
            Object_1403BB3B0_3 tLocal9;
            tLocal9 = pLocal4->t158C;
            if (sub_00000001403C1260(&tLocal9, nLocal1, nLocal2))
            {
                if (nLocal2 > sub_00000001403C11A0((char*)(&pLocal4->t159C)))
                    sub_00000001403B9A40(-sub_00000001403B9850());
                else if (nLocal2 < sub_00000001403C1580(&pLocal4->t159C))
                    sub_00000001403B9A40(sub_00000001403B9850());
            }
        }
        bLocal3 = true;
    }
    else
        sub_00000001403B9870();
    return bLocal3;
}
