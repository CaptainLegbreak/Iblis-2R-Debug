// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450966F0;
struct Object_1450966F0_1;
struct Object_1450966F0_2;
struct Object_1450966F0_3;
struct Object_1450966F0_4;
struct Object_1450966F0
{
    double f00;                         // 0x00
};
struct Object_1450966F0_1
{
    double f00;                         // 0x00
};
struct Object_1450966F0_2
{
    double f00;                         // 0x00
};
struct Object_1450966F0_3
{
    double f00;                         // 0x00
};
struct Object_1450966F0_4
{
    double f00;                         // 0x00
};

void* sub_00000001450D7580(void*, void*);   // 0x00000001450D7580
void* sub_00000001450D8250(void*);   // 0x00000001450D8250

// 0x00000001450966F0
void sub_00000001450966F0(void* pArg1, void* pArg2, int nArg3)
{
    double fLocal1 = (double)(long long)sub_00000001450D8250(pArg1);
    if (((Object_1450966F0*)sub_00000001450D7580(pArg2, 0))->f00 != 0.0)
    {
        Object_1450966F0_1* pLocal2 = (Object_1450966F0_1*)sub_00000001450D7580(pArg2, 0);
        pLocal2->f00 += fLocal1;
        Object_1450966F0_2* pLocal3 = (Object_1450966F0_2*)sub_00000001450D7580(pArg2, 0);
        pLocal3->f00 = pLocal3->f00 / 2.0;
    }
    else
    {
        ((Object_1450966F0*)sub_00000001450D7580(pArg2, 0))->f00 = fLocal1;
    }
    if (((Object_1450966F0*)sub_00000001450D7580(pArg2, (void*)1))->f00 > fLocal1 || ((Object_1450966F0*)sub_00000001450D7580(pArg2, (void*)1))->f00 == 0.0)
    {
        ((Object_1450966F0*)sub_00000001450D7580(pArg2, (void*)1))->f00 = fLocal1;
    }
    if (fLocal1 > ((Object_1450966F0*)sub_00000001450D7580(pArg2, (void*)2))->f00)
    {
        ((Object_1450966F0*)sub_00000001450D7580(pArg2, (void*)2))->f00 = fLocal1;
    }
    if (nArg3 == 1)
    {
        Object_1450966F0_3* pLocal4 = (Object_1450966F0_3*)sub_00000001450D7580(pArg2, (void*)3);
        pLocal4->f00 += fLocal1;
        return;
    }
    Object_1450966F0_4* pLocal5 = (Object_1450966F0_4*)sub_00000001450D7580(pArg2, (void*)3);
    pLocal5->f00 += 1.0;
}
