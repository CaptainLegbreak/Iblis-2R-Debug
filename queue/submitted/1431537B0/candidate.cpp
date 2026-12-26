// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431537B0;
struct Object_1431537B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
};

void sub_0000000143B64990(void*, void*, int);   // 0x0000000143B64990
void sub_0000000143B64A00(void*, void*, int);   // 0x0000000143B64A00
int sub_0000000143B65500(void*, int, void*, void*);   // 0x0000000143B65500

// 0x00000001431537B0
int sub_00000001431537B0(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, Object_1431537B0* pArg6)
{
    sub_0000000143B64A00(pArg5, (void*)"CreationNodeMask", nArg2);
    sub_0000000143B64A00(pArg5, (void*)"VisibilityNodeMask", nArg3);
    sub_0000000143B64A00(pArg5, (void*)"Width", pArg6->n00);
    sub_0000000143B64A00(pArg5, (void*)"Height", pArg6->n04);
    sub_0000000143B64A00(pArg5, (void*)"OutWidth", pArg6->n08);
    sub_0000000143B64A00(pArg5, (void*)"OutHeight", pArg6->n0C);
    sub_0000000143B64990(pArg5, (void*)"PerfQualityValue", pArg6->n10);
    sub_0000000143B64990(pArg5, (void*)"DLSS.Feature.Create.Flags", pArg6->n14);
    sub_0000000143B64990(pArg5, (void*)"DLSS.Enable.Output.Subrects", pArg6->n18 != 0);
    return sub_0000000143B65500(pArg1, 1, pArg5, pArg4);
}
