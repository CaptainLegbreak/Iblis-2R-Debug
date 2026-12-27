// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404AE0A0;
struct UNIT;
struct Object_1404AD780;
struct Object_1404AD780_1;
struct Object_1404AD780
{
    int n00;                            // 0x00
};
struct Object_1404AD780_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
void* sub_00000001404AE0A0(void*, Object_1404AE0A0*);   // 0x00000001404AE0A0
void sub_00000001404AE700(UNIT*);   // 0x00000001404AE700
void sub_00000001404AE780(void*, int);   // 0x00000001404AE780
void sub_00000001404AE850(UNIT*, void*, int);   // 0x00000001404AE850
void sub_00000001404AE970(UNIT*, void*, unsigned int);   // 0x00000001404AE970
void sub_00000001404AEA20(UNIT*, void*, int);   // 0x00000001404AEA20
void sub_00000001404AEC90(UNIT*, UNIT*, int);   // 0x00000001404AEC90
void sub_00000001404AED40(void*, void*, unsigned int);   // 0x00000001404AED40
void sub_00000001404AEF20(UNIT*, UNIT*, unsigned int);   // 0x00000001404AEF20
void sub_00000001404AF010(UNIT*, void*, int);   // 0x00000001404AF010
void sub_00000001404AF1B0(void*, void*, int);   // 0x00000001404AF1B0
void sub_00000001404AF410(void*, void*, int);   // 0x00000001404AF410
void* sub_0000000140614100(void*);   // 0x0000000140614100
// iblis: differs the caller takes 8 bytes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404AD780
void sub_00000001404AD780(Object_1404AD780_1* pArg1)
{
    void* pLocal1 = pArg1;
    Object_1404AD780* pLocal2 = (Object_1404AD780*)sub_0000000140614100(pLocal1);
    if (!pLocal2)
    {
        return;
    }
    if (pLocal2->n00 > 0)
    {
        --pLocal2->n00;
        return;
    }
    void* pLocal3 = 0;
    int nLocal4 = 0x7FFFFFFF;
    pLocal3 = sub_00000001404AE0A0(pLocal1, (Object_1404AE0A0*)(&nLocal4));
    if (!pLocal3)
    {
        pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    }
    if (!pLocal3)
    {
        sub_00000001404AE780(pLocal1, 25);
        sub_00000001404AE700((UNIT*)pLocal1);
        return;
    }
    if (nLocal4 > 30)
    {
        sub_00000001404AE780(pLocal1, nLocal4 - 15);
        sub_00000001404AE700((UNIT*)pLocal1);
        return;
    }
    int nLocal5 = pArg1->n04;
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_000000014041E790(nLocal6, nLocal5, 22))
    {
        sub_00000001404AF410(pLocal1, pLocal3, nLocal4);
        return;
    }
    switch ((int)(short)(*(unsigned short*)((char*)pArg1 + 4)))
    {
    case 149:
    case 268:
        sub_00000001404AE850((UNIT*)pLocal1, pLocal3, nLocal4);
        return;
    case 159:
        sub_00000001404AE970((UNIT*)pLocal1, pLocal3, nLocal4);
        return;
    case 157:
    case 158:
    case 319:
        sub_00000001404AEA20((UNIT*)pLocal1, pLocal3, nLocal4);
        return;
    case 227:
        sub_00000001404AEC90((UNIT*)pLocal1, (UNIT*)pLocal3, nLocal4);
        return;
    case 151:
    case 269:
    case 283:
    case 339:
        sub_00000001404AED40(pLocal1, pLocal3, nLocal4);
        return;
    case 318:
        sub_00000001404AEF20((UNIT*)pLocal1, (UNIT*)pLocal3, nLocal4);
        return;
    case 320:
        sub_00000001404AE700((UNIT*)pLocal1);
        return;
    case 278:
    case 279:
    case 280:
    case 281:
    case 282:
        break;
    case 556:
        sub_00000001404AF010((UNIT*)pLocal1, pLocal3, nLocal4);
        return;
    case 574:
        sub_00000001404AF1B0(pLocal1, pLocal3, nLocal4);
        return;
    default:
        sub_00000001404AE700((UNIT*)pLocal1);
    }
}
