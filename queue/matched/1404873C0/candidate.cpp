// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404873C0;
struct Object_1404873C0_1;
struct Object_1404873C0_2;
struct Object_1404873C0
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
};
struct Object_1404873C0_1
{
    long long _unk0x00[14];
};
struct Object_1404873C0_2
{
    void* _unk0x00[2];
};

extern char g_00000001499558E0[];   // 0x00000001499558E0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int sscanf(void*, void*, ...);   // 0x0000000140451140
unsigned char sub_0000000140487340(unsigned char);   // 0x0000000140487340
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C5DC0(void*, void*, unsigned int);   // 0x00000001419C5DC0
bool sub_00000001419C5EE0(void*, void*);   // 0x00000001419C5EE0

// 0x00000001404873C0
void sub_00000001404873C0(int nArg1)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = 34;
    int nLocal3 = ((Object_1404873C0*)g_00000001499558E0)[nArg1].n00;
    Object_1404873C0_1 tLocal4;
    unsigned char nLocal8;
    if (sub_00000001419C5DC0((void*)"Aux Battle.net", &tLocal4, 100))
    {
        int nLocal7;
        Object_1404873C0_2 tLocal5;
        int nLocal6;
        sscanf(&tLocal4, (void*)"%u.%u.%u.%u", &tLocal5, &nLocal6, &nLocal7, &nLocal2);
        nLocal8 = sub_0000000140487340(*(unsigned char*)((char*)&nLocal2 + 0));
    }
    else
    {
        nLocal8 = 34;
    }
    switch (nLocal3)
    {
    case 2:
    {
        nLocal1 = 2;
        break;
    }
    case 3:
    {
        nLocal1 = 3;
        break;
    }
    case 4:
    {
        nLocal1 = 4;
        break;
    }
    case 5:
    case 6:
    {
        nLocal1 = 5;
        break;
    }
    case 7:
    {
        nLocal1 = 7;
        break;
    }
    default:
    {
        nLocal1 = 1;
    }
    }
    if (nLocal1 > nLocal8)
    {
        nLocal2 = 34;
        switch (nLocal1)
        {
        case 7:
            nLocal2 |= 1;
            break;
        case 5:
            nLocal2 |= 16;
            nLocal2 |= 128;
            break;
        case 4:
            nLocal2 |= 8;
            break;
        case 3:
            nLocal2 |= 64;
            break;
        case 2:
            nLocal2 |= 4;
            break;
        default:
            nLocal2 |= 34;
        }
        sub_0000000140367BA0(&tLocal4, (void*)"%d.%d.%d.%d", 216, 148, 246, nLocal2);
        sub_00000001419C5EE0((void*)"Aux Battle.net", &tLocal4);
        sub_00000001419C59B0(0);
    }
}
