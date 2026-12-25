// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145368E80;
struct Object_145368FC0;
struct Object_145368FC0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0x4];
    int n44;                            // 0x44
};

extern char g_0000000149CFA5A0[];   // 0x0000000149CFA5A0
extern char g_0000000149CFA5D0[];   // 0x0000000149CFA5D0
extern char g_0000000149CFA5E0[];   // 0x0000000149CFA5E0
extern char g_0000000149CFA618[];   // 0x0000000149CFA618
extern char g_0000000149CFA650[];   // 0x0000000149CFA650
extern char g_0000000149CFA660[];   // 0x0000000149CFA660
extern char g_0000000149CFA690[];   // 0x0000000149CFA690
extern char g_0000000149CFA6C0[];   // 0x0000000149CFA6C0
extern char g_0000000149CFA6D0[];   // 0x0000000149CFA6D0
extern char g_0000000149CFA6E0[];   // 0x0000000149CFA6E0
extern char g_0000000149CFA6F0[];   // 0x0000000149CFA6F0
void sub_00000001453688C0(void*, int, void*);   // 0x00000001453688C0
void sub_0000000145368E80(Object_145368E80*);   // 0x0000000145368E80
void sub_0000000145368EC0(void*);   // 0x0000000145368EC0
void sub_0000000145368F40(void*);   // 0x0000000145368F40

// 0x0000000145368FC0
void sub_0000000145368FC0(Object_145368FC0* pArg1, int nArg2)
{
    switch (pArg1->n18)
    {
    default:
        break;
    case 0:
        switch (nArg2)
        {
        case 0:
        case 1:
            pArg1->n18 = 1;
            pArg1->n28 = pArg1->n20;
            pArg1->n2C = 0;
            ++pArg1->n2C;
            break;
        case 6:
            if (pArg1->n34 != 1)
            {
                sub_00000001453688C0(pArg1, 12, g_0000000149CFA5A0);
                return;
            }
            break;
        case 7:
            pArg1->n18 = 7;
            break;
        case 3:
            pArg1->n18 = 2;
            break;
        case 4:
            pArg1->n18 = 4;
            pArg1->n28 = pArg1->n20 + 1;
            pArg1->n2C = 0;
            break;
        case 8:
            break;
        default:
            sub_00000001453688C0(pArg1, 1, g_0000000149CFA5D0);
            return;
        }
        break;
    case 1:
        switch (nArg2)
        {
        case 0:
        case 1:
            ++pArg1->n2C;
            break;
        case 7:
            sub_0000000145368E80((Object_145368E80*)pArg1);
            pArg1->n18 = 7;
            break;
        case 8:
            sub_0000000145368E80((Object_145368E80*)pArg1);
            pArg1->n18 = 0;
            break;
        case 3:
            if (pArg1->n44 & 8)
            {
                sub_0000000145368E80((Object_145368E80*)pArg1);
                pArg1->n18 = 6;
                pArg1->n28 = pArg1->n20 + 1;
                pArg1->n2C = 0;
                break;
            }
            if (pArg1->n44 & 4)
            {
                sub_00000001453688C0(pArg1, 11, g_0000000149CFA5E0);
                return;
            }
            sub_0000000145368E80((Object_145368E80*)pArg1);
            pArg1->n18 = 2;
            break;
        case 2:
            if (!(pArg1->n44 & 4))
            {
                pArg1->n3C = pArg1->n24;
                pArg1->n44 |= 4;
                if (pArg1->n24 >= 7)
                {
                    sub_00000001453688C0(pArg1, 10, g_0000000149CFA618);
                    return;
                }
                if (!(pArg1->n44 & 1) && !pArg1->n24)
                {
                    pArg1->n44 |= 8;
                }
                pArg1->n24 += 2;
            }
            sub_0000000145368E80((Object_145368E80*)pArg1);
            pArg1->n18 = 0;
            break;
        case 5:
            sub_0000000145368E80((Object_145368E80*)pArg1);
            pArg1->n18 = 5;
            break;
        case 4:
            sub_0000000145368E80((Object_145368E80*)pArg1);
            pArg1->n18 = 4;
            pArg1->n28 = pArg1->n20 + 1;
            pArg1->n2C = 0;
            break;
        default:
            sub_00000001453688C0(pArg1, 1, g_0000000149CFA650);
            return;
        }
        break;
    case 2:
        switch (nArg2)
        {
        case 3:
            if (pArg1->n44 & 1)
            {
                sub_00000001453688C0(pArg1, 13, g_0000000149CFA660);
                return;
            }
            pArg1->n38 = pArg1->n24;
            pArg1->n44 |= 1;
            break;
        case 8:
            pArg1->n18 = 0;
            break;
        case 7:
            pArg1->n18 = 7;
            break;
        case 6:
            if (true)
            {
                sub_00000001453688C0(pArg1, 12, g_0000000149CFA690);
                return;
            }
            break;
        case 0:
        case 1:
            pArg1->n18 = 1;
            pArg1->n28 = pArg1->n20;
            pArg1->n2C = 0;
            ++pArg1->n2C;
            break;
        case 5:
            pArg1->n18 = 5;
            break;
        case 4:
            pArg1->n28 = pArg1->n20;
            pArg1->n2C = 0;
            pArg1->n18 = 4;
            pArg1->n28 = pArg1->n20 + 1;
            pArg1->n2C = 0;
            break;
        default:
            sub_00000001453688C0(pArg1, 1, g_0000000149CFA6C0);
            return;
        }
        break;
    case 5:
        switch (nArg2)
        {
        case 8:
            pArg1->n18 = 0;
            break;
        case 7:
            pArg1->n18 = 7;
        }
        break;
    case 4:
        switch (nArg2)
        {
        case 0:
            ++pArg1->n2C;
            break;
        case 7:
            sub_0000000145368EC0(pArg1);
            pArg1->n18 = 7;
            break;
        case 8:
            sub_0000000145368EC0(pArg1);
            pArg1->n18 = 0;
            break;
        case 5:
            sub_0000000145368EC0(pArg1);
            pArg1->n18 = 5;
            break;
        default:
            sub_00000001453688C0(pArg1, 1, g_0000000149CFA6D0);
            return;
        }
        break;
    case 7:
        switch (nArg2)
        {
        case 8:
            break;
        case 3:
            pArg1->n18 = 6;
            pArg1->n28 = pArg1->n20 + 1;
            pArg1->n2C = 0;
            break;
        default:
            sub_00000001453688C0(pArg1, 1, g_0000000149CFA6E0);
            return;
        }
        break;
    case 6:
        switch (nArg2)
        {
        case 0:
            ++pArg1->n2C;
            break;
        case 8:
            sub_0000000145368F40(pArg1);
            pArg1->n18 = 0;
            break;
        default:
            sub_00000001453688C0(pArg1, 1, g_0000000149CFA6F0);
        }
    }
}
