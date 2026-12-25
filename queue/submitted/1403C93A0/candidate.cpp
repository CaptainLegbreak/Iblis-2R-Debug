// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C93A0;
struct Object_1403C93A0_1;
struct Object_1403C93A0_2;
struct Object_1403C93A0_2
{
    void* _unk0x00[2];
};
struct Object_1403C93A0_1
{
    char _unk0x00[0x10];
};
struct Object_1403C93A0
{
    char _unk0x00[0x30];
    Object_1403C93A0_1 t30;                 // 0x30
};

void sub_00000001403C8C60(void*, int, void*);   // 0x00000001403C8C60
void sub_00000001403CED00(void*, void*);   // 0x00000001403CED00
int sub_00000001403CF1C0(void*, int, int, int, void*, void*);   // 0x00000001403CF1C0
void* sub_00000001403D4490(void*, void*);   // 0x00000001403D4490
void sub_00000001403D5050(void*);   // 0x00000001403D5050
void* operator new(unsigned long long);   // 0x00000001403DA2E0
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
char Peek(void*);   // 0x00000001403DDA60
int sub_00000001403DDF60(void*, int, int);   // 0x00000001403DDF60
int sub_00000001403E1140(void*, unsigned char);   // 0x00000001403E1140

// 0x00000001403C93A0
void* sub_00000001403C93A0(Object_1403C93A0* pArg1, Object_1403C93A0_1* pArg2, void* pArg3, void* pArg4)
{
    operator new((unsigned long long)(&pArg1->t30));
    Object_1403C93A0_2 tLocal1;
    sub_00000001403D4490(&tLocal1, pArg1);
    int nLocal2 = 2;
    sub_00000001403CED00(pArg1, pArg3);
    do
    {
        if (sub_00000001403DC680(pArg1))
        {
            *pArg2 = pArg1->t30;
            sub_00000001403D5050(&tLocal1);
            return pArg2;
        }
    } while (0);
    while (Peek(pArg3))
    {
        int nLocal3 = sub_00000001403E1140(pArg1, Peek(pArg3));
        int nLocal4 = sub_00000001403DDF60(pArg1, nLocal2, nLocal3);
        int nLocal5 = sub_00000001403CF1C0(pArg1, nLocal2, nLocal3, nLocal4, pArg3, pArg4);
        if (nLocal5 == 1)
        {
            sub_00000001403C8C60(pArg1, nLocal2, pArg3);
            break;
        }
        nLocal2 = nLocal5;
        if (0)
            break;
        sub_00000001403CED00(pArg1, pArg3);
        do
        {
            if (sub_00000001403DC680(pArg1))
            {
                *pArg2 = pArg1->t30;
                sub_00000001403D5050(&tLocal1);
                return pArg2;
            }
        } while (0);
    }
    if (nLocal2 != 0)
        sub_00000001403C8C60(pArg1, nLocal2, pArg3);
    *pArg2 = pArg1->t30;
    sub_00000001403D5050(&tLocal1);
    return pArg2;
}
