// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3C8F0;
struct Object_144B3C910;
struct Object_144B3CA60;
struct Object_144B3CA60_1;
struct Object_144B3CA60_2;
struct Object_144B3CA60_3;
struct Object_144B3CA60_3
{
    void* _unk0x00[2];
};
struct Object_144B3CA60_2
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};
struct Object_144B3CA60_1
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
};
struct Object_144B3CA60
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
};
struct Object_144B3C8F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x14];
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
};

int sub_0000000144B39FC0(void*, void*);   // 0x0000000144B39FC0
bool sub_0000000144B3A350(void*);   // 0x0000000144B3A350
int sub_0000000144B3A8C0(void*);   // 0x0000000144B3A8C0
void* sub_0000000144B3C0B0(void*);   // 0x0000000144B3C0B0
void sub_0000000144B3C360(void*, int);   // 0x0000000144B3C360
void sub_0000000144B3C8F0(Object_144B3C8F0*, int);   // 0x0000000144B3C8F0
void sub_0000000144B3C910(Object_144B3C910*, int);   // 0x0000000144B3C910
int sub_0000000144B3C930(void*);   // 0x0000000144B3C930
bool sub_0000000144B3C950(void*);   // 0x0000000144B3C950
void sub_0000000144B3CCF0(void*, unsigned char, int);   // 0x0000000144B3CCF0
int sub_0000000144B3CDA0(void*);   // 0x0000000144B3CDA0
void* sub_0000000144B3D7E0(void*, void*);   // 0x0000000144B3D7E0
bool sub_0000000144B3DB20(void*);   // 0x0000000144B3DB20
void sub_0000000144B3DDB0(void*);   // 0x0000000144B3DDB0

// 0x0000000144B3CA60
void sub_0000000144B3CA60(Object_144B3C8F0* pArg1)
{
    if (sub_0000000144B3C930(pArg1) == 1)
    {
        if (!sub_0000000144B3DB20(&pArg1->n30))
            sub_0000000144B3CCF0(pArg1, 0, 1);
        else if (((Object_144B3CA60*)sub_0000000144B3C0B0(&pArg1->n30))->nB8 != 0)
        {
            if (((Object_144B3CA60_1*)sub_0000000144B3C0B0(&pArg1->n30))->nB8 == 2)
            {
                pArg1->n2C = ((Object_144B3CA60_2*)sub_0000000144B3C0B0(&pArg1->n30))->nBC;
                sub_0000000144B3CCF0(pArg1, 0, 1001);
                return;
            }
            if (!sub_0000000144B3C950(pArg1))
            {
                sub_0000000144B3CCF0(pArg1, 0, 1009);
                return;
            }
            if (!sub_0000000144B3A350(pArg1->p10))
            {
                sub_0000000144B3CCF0(pArg1, 0, 1);
                return;
            }
            Object_144B3CA60_3 tLocal1;
            Object_144B3CA60_3* pLocal2 = &tLocal1;
            void* pLocal3 = sub_0000000144B3D7E0(pLocal2, &pArg1->n30);
            void* pLocal4 = pArg1->p10;
            int nLocal5 = sub_0000000144B39FC0(pLocal4, pLocal3);
            if (nLocal5 != 0)
            {
                int nLocal6 = sub_0000000144B3CDA0(pArg1);
                if (nLocal6 != 1000)
                {
                    sub_0000000144B3CCF0(pArg1, 0, nLocal6);
                    return;
                }
            }
            sub_0000000144B3C8F0(pArg1, 0);
            sub_0000000144B3C360(pArg1, 1007);
            sub_0000000144B3C910((Object_144B3C910*)pArg1, 2);
        }
        return;
    }
    if (sub_0000000144B3C930(pArg1) == 2)
    {
        int nLocal7 = sub_0000000144B3A8C0(pArg1->p10);
        if (nLocal7 == 1)
            return;
        else if (nLocal7 == 0)
        {
            int nLocal8 = sub_0000000144B3CDA0(pArg1);
            sub_0000000144B3CCF0(pArg1, 0, nLocal8);
            return;
        }
        int nLocal9 = pArg1->Slot3();
        if (nLocal9 != 0)
        {
            sub_0000000144B3CCF0(pArg1, 0, nLocal9);
            return;
        }
        sub_0000000144B3C910((Object_144B3C910*)pArg1, 3);
        sub_0000000144B3C8F0(pArg1, 1);
        sub_0000000144B3C360(pArg1, 0);
        sub_0000000144B3DDB0(&pArg1->n30);
    }
}
