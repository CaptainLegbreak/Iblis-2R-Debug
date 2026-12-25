// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419FA980;
struct Object_140414A70;
struct Object_140414A70
{
    int n00;                            // 0x00
};

extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
int sub_00000001419FA980(Object_1419FA980*, void*, unsigned int, long long);   // 0x00000001419FA980

// 0x0000000140414A70
int AUTOMAP_UnlinkAutomapLayer(void* pArg1, void* pArg2, unsigned int nArg3)
{
    if (nArg3)
    {
        return sub_00000001419FA980((Object_1419FA980*)pArg1, &nArg3, 4, (unsigned long long)nArg3);
    }
    ((int*)pArg2)[((Object_140414A70*)g_0000000149D3D4B8)->n00] = 0;
    return sub_00000001419FA980((Object_1419FA980*)pArg1, pArg2, 400, 0);
}
