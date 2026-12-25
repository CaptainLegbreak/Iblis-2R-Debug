// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145368AB0;
struct Object_145368AB0_1;
struct Object_145368AB0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_145368AB0_1
{
    char n00;                           // 0x00
};

extern char g_0000000149CFA428[];   // 0x0000000149CFA428
extern char g_0000000149CFA438[];   // 0x0000000149CFA438
void sub_00000001453688C0(void*, int, void*);   // 0x00000001453688C0

// 0x0000000145368AB0
int sub_0000000145368AB0(Object_145368AB0* pArg1)
{
    if (pArg1->n28 + pArg1->n2C > pArg1->n1C)
    {
        sub_00000001453688C0(pArg1, 15, g_0000000149CFA428);
        return 0;
    }
    unsigned long long nLocal2 = (unsigned long long)((char*)pArg1->p10 + pArg1->n28);
    void* pLocal3 = (void*)(nLocal2 + (long long)pArg1->n2C);
    int nLocal1 = 0;
    while (((Object_145368AB0_1*)nLocal2)->n00 && (void*)nLocal2 < pLocal3)
    {
        int nLocal4;
        switch ((int)((Object_145368AB0_1*)nLocal2)->n00)
        {
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
        case 56:
        case 57:
        {
            nLocal4 = ((Object_145368AB0_1*)nLocal2)->n00 - 48;
            break;
        }
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
        case 102:
        {
            nLocal4 = ((Object_145368AB0_1*)nLocal2)->n00 - 87;
            break;
        }
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        {
            nLocal4 = ((Object_145368AB0_1*)nLocal2)->n00 - 55;
            break;
        }
        default:
            sub_00000001453688C0(pArg1, 1, g_0000000149CFA438);
            return 0;
        }
        nLocal1 = nLocal1 << 4 | nLocal4;
        ++nLocal2;
    }
    return nLocal1;
}
