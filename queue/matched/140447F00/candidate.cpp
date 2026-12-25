// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B81BE0;

extern char g_0000000149953018[];   // 0x0000000149953018
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B81BE0(Object_142B81BE0*, unsigned char);   // 0x0000000142B81BE0

// 0x0000000140447F00
void sub_0000000140447F00(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000142B78350();
    unsigned char nLocal2 = ((unsigned char*)g_0000000149953018)[nArg2];
    sub_0000000142B81BE0((Object_142B81BE0*)pLocal1, nLocal2);
}
