// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1406999D0;
struct Object_1415DAAE0;
struct Object_143FF5780;
struct Object_143FF5780_1;
struct Object_143FF5780_2;
struct sub_00000001415F2B80_Object;
struct sub_00000001415FBD30_Object;
struct Object_143FF5780_2
{
    char _unk0x00[0x10];
};
struct Object_143FF5780_1
{
    char _unk0x00[0x70];
};
struct Object_143FF5780
{
    char _unk0x00[0x70];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x3D8];
    sub_00000001415FBD30_Object* p3D8;      // 0x3D8
};

extern char g_00000001489E0B09[];   // 0x00000001489E0B09
extern unsigned char g_000000014AAE1D78;   // 0x000000014AAE1D78
extern unsigned char g_000000014B84D1EC;   // 0x000000014B84D1EC
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
bool sub_0000000140487340(unsigned char);   // 0x0000000140487340
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001419C5DC0(void*, void*, int);   // 0x00000001419C5DC0
bool sub_00000001419C5EE0(void*, void*);   // 0x00000001419C5EE0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000143FF5780
void sub_0000000143FF5780(sub_00000001415F2B80_Object* pArg1)
{
    bool bLocal1 = false;
    if (g_000000014AAE1D78)
    {
        int nLocal2 = 35;
        Object_143FF5780 tLocal3;
        sub_0000000140367BA0(&tLocal3, (void*)"%d.%d.%d.%d", 216, 148, 246, nLocal2);
        sub_00000001419C5EE0((void*)"Aux Battle.net", &tLocal3);
    }
    Object_143FF5780_1 tLocal4;
    if (sub_00000001419C5DC0((void*)"Aux Battle.net", &tLocal4, 100))
    {
        int nLocal5 = 34;
        int nLocal6 = nLocal5;
        int nLocal7 = nLocal6;
        int nLocal8 = nLocal7;
        sub_0000000140451140(&tLocal4, (void*)"%d.%d.%d.%d", &nLocal8, &nLocal7, &nLocal6, &nLocal5);
        bLocal1 = sub_0000000140487340((unsigned char)nLocal5);
    }
    else
    {
        bLocal1 = true;
        unsigned char nLocal9 = 34;
        sub_0000000140367BA0(&tLocal4, (void*)"%d.%d.%d.%d", 216, 148, 246, nLocal9);
        sub_00000001419C5EE0((void*)"Aux Battle.net", &tLocal4);
    }
    for (int nLocal10 = bLocal1; nLocal10 < 7; ++nLocal10)
    {
        Buffer tLocal11;
        sub_00000001415DAAE0((Object_1415DAAE0*)sub_0000000140699470(pArg1, sub_000000014033DC20(sub_000000014037A820((void*)"Option", sub_000000014376F6D0(&tLocal11, nLocal10)))));
        FreeBuffer(tLocal11);
        Buffer tLocal12;
        Object_1406999D0* pLocal13 = (Object_1406999D0*)sub_0000000140699470(pArg1, sub_000000014033DC20(sub_000000014037A820((void*)"Option", sub_000000014376F6D0(&tLocal12, nLocal10))));
        Object_143FF5780_2 tLocal14;
        sub_0000000140384160(&tLocal14, g_00000001489E0B09);
        sub_00000001406999D0(pLocal13, &tLocal14);
        FreeBuffer(tLocal12);
    }
    pArg1->p3D8 = (sub_00000001415FBD30_Object*)sub_000000014074ADB0(pArg1, (void*)"LegacyCheckbox");
    if (pArg1->p3D8)
    {
        sub_00000001415FBD30_Object* pLocal15 = pArg1->p3D8;
        sub_00000001415FBDC0(pLocal15, g_000000014B84D1EC);
    }
    sub_00000001415B01F0(pArg1);
}
