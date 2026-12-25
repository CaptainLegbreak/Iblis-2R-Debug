// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3D40;
struct Object_140FBC3F0;
struct sub_00000001415FBD30_Object;
struct Object_140FBC3F0
{
    char _unk0x00[0x38C];
    int n38C;                               // 0x38C
    char _unk0x390[0x38];
    Object_1406A3D40* ap3C8[1];             // 0x3C8
};

void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
bool sub_00000001406A3D40(Object_1406A3D40*);   // 0x00000001406A3D40
void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0

// 0x0000000140FBC3F0
void sub_0000000140FBC3F0(Object_140FBC3F0* pArg1, int nArg2)
{
    for (int nLocal1 = 2; nLocal1 >= 0; --nLocal1)
    {
        Object_1406A3D40* pLocal2 = pArg1->ap3C8[nLocal1];
        if (pLocal2)
        {
            if (sub_00000001406A3D40(pLocal2) && nLocal1 == nArg2)
            {
                int nLocal3 = 0;
                int nLocal4 = nArg2 - 1;
                nArg2 = *(int*)sub_00000001404AA3B0(&nLocal4, &nLocal3);
            }
            if (!sub_00000001406A3D40(pLocal2))
                sub_00000001415FBDC0((sub_00000001415FBD30_Object*)pLocal2, nLocal1 == nArg2 ? true : false);
        }
    }
    pArg1->n38C = nArg2;
}
