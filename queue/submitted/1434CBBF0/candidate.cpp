// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CBBF0;
struct Object_1434CBBF0
{
    char _unk0x00[0xA0];
};

int sub_0000000143453CC0(void*, void*, int, void*);   // 0x0000000143453CC0
char sub_00000001434CB7C0(int);   // 0x00000001434CB7C0
void* sub_00000001434CB850(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001434CB850

// 0x00000001434CBBF0
int sub_00000001434CBBF0(void* pArg1, void* pArg2, int* pArg3)
{
    int nLocal1 = 4;
    if (!sub_00000001434CB7C0(*pArg3))
    {
        int nLocal2 = 0;
        Object_1434CBBF0 tLocal3;
        sub_0000000143453CC0(pArg1, &tLocal3, 157, pArg3);
        if (!sub_00000001434CB7C0(*pArg3))
        {
            unsigned short* pLocal4 = (unsigned short*)sub_00000001434CB850(nullptr, &tLocal3, (void*)"layout", nullptr, pArg2, &nLocal2, pArg3);
            if (!sub_00000001434CB7C0(*pArg3) && nLocal2 != 0)
            {
                switch (pLocal4[0])
                {
                case 98:
                    nLocal1 = 3;
                    break;
                case 108:
                    nLocal1 = 0;
                    break;
                case 114:
                    nLocal1 = 1;
                    break;
                case 116:
                    nLocal1 = 2;
                    break;
                default:
                    *pArg3 = 5;
                }
            }
        }
    }
    return nLocal1;
}
