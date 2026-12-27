// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Registry_1409A3300;

extern char g_000000014826D25B[];   // 0x000000014826D25B
bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
void bcStrCopy(Registry_1409A3300*, long long, void*);   // 0x0000000143776A30
// iblis: differs the caller passes 8 bytes
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
void* sub_0000000143777FC0(long long, long long, unsigned char);   // 0x0000000143777FC0
void sub_00000001437780C0(void*, void*, unsigned char);   // 0x00000001437780C0
void* sub_000000014377EBB0(void*, unsigned char*);   // 0x000000014377EBB0

// one object in the frame
struct Group_1437775B0_1
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal4;
};

// 0x00000001437775B0
void* sub_00000001437775B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Group_1437775B0_1 tGroup1;
    tGroup1.nLocal1 = 39;
    tGroup1.nLocal2 = nArg3;
    tGroup1.nLocal3 = 39;
    tGroup1.nLocal4 = 0;
    void* pLocal5 = g_000000014826D25B;
    switch (nArg3)
    {
    case 92:
    {
        pLocal5 = (void*)"'\\\\'";
        break;
    }
    case 39:
    {
        pLocal5 = (void*)"'\\''";
        break;
    }
    case 10:
    {
        pLocal5 = (void*)"'\\n'";
        break;
    }
    case 13:
    {
        pLocal5 = (void*)"'\\r'";
        break;
    }
    case 9:
    {
        pLocal5 = (void*)"'\\t'";
        break;
    }
    default:
    {
        if (bcIsPrint((char)nArg3))
        {
            pLocal5 = &tGroup1.nLocal1;
        }
    }
    }
    if (!(char)((unsigned char*)pLocal5)[0])
    {
        return sub_0000000143777FC0((long long)pArg1, (long long)pArg2, nArg3);
    }
    bcStrCopy((Registry_1409A3300*)pArg1, (long long)pArg2, pLocal5);
    sub_0000000143776B80(pArg1, pArg2, (void*)" (");
    unsigned char nLocal6 = nArg3;
    int nLocal7;
    sub_000000014377EBB0(&nLocal7, &nLocal6);
    sub_0000000143776B80(pArg1, pArg2, &nLocal7);
    sub_0000000143776B80(pArg1, pArg2, (void*)", ");
    sub_00000001437780C0(pArg1, pArg2, nArg3);
    return sub_0000000143776B80(pArg1, pArg2, (void*)")");
}
