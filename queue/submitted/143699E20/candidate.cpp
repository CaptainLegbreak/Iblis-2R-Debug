// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436D47C0_1;
struct Object_143699E20;
struct Object_143699E20_1;
struct Object_143699E20
{
    char _unk0x00[0xDC8];
    unsigned char nDC8;                 // 0xDC8
    char _unk0xDC9[0x27];
    unsigned char nDF0;                 // 0xDF0
};
struct Object_143699E20_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADDF80[];   // 0x0000000149ADDF80
extern char g_0000000149ADDF88[];   // 0x0000000149ADDF88
extern char g_0000000149ADDF90[];   // 0x0000000149ADDF90
int sub_000000014369FA60(void*, void*, void*);   // 0x000000014369FA60
int sub_00000001436D3E90(int);   // 0x00000001436D3E90
int sub_00000001436D47C0(char*, Object_1436D47C0_1*);   // 0x00000001436D47C0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143699E20
int sub_0000000143699E20(Object_143699E20* pArg1, unsigned char nArg2, unsigned long long nArg3)
{
    void* pLocal1;
    if (nArg2)
    {
        pLocal1 = &pArg1->nDF0;
    }
    else
    {
        pLocal1 = &pArg1->nDC8;
    }
    if (!sub_000000014369FA60(g_0000000149ADDF88, (void*)nArg3, (void*)strlen((const char*)g_0000000149ADDF80)))
    {
        return 61;
    }
    nArg3 += strlen((const char*)g_0000000149ADDF90);
    while ((char)((Object_143699E20_1*)nArg3)->n00 && sub_00000001436D3E90(((Object_143699E20_1*)nArg3)->n00))
    {
        ++nArg3;
    }
    return sub_00000001436D47C0((char*)nArg3, (Object_1436D47C0_1*)pLocal1);
}
