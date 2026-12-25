// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140568CE0;
struct Object_14056C4B0;
struct Object_140572BD0;
struct Object_140572D00;
struct Object_14056C4B0
{
    void* _unk0x00[2];
};

extern char g_0000000149DCCD98[];   // 0x0000000149DCCD98
int sub_0000000140568CE0(Object_140568CE0*);   // 0x0000000140568CE0
int sub_0000000140568D00(char*);   // 0x0000000140568D00
bool sub_0000000140568D20(void*);   // 0x0000000140568D20
int sub_000000014056C450(int);   // 0x000000014056C450
bool sub_0000000140572740(void*, void*);   // 0x0000000140572740
void* sub_0000000140572BD0(Object_140572BD0**);   // 0x0000000140572BD0
void* sub_0000000140572D00(Object_140572D00**);   // 0x0000000140572D00
void* sub_0000000140577700(void*, void*);   // 0x0000000140577700
void* sub_0000000140577C50(void*, void*);   // 0x0000000140577C50
void* sub_0000000140578080(void*);   // 0x0000000140578080

// 0x000000014056C4B0
unsigned char sub_000000014056C4B0(int nArg1, int nArg2, unsigned char nArg3)
{
    int nLocal1 = sub_000000014056C450(nArg1);
    if (nLocal1 == 5)
        return 0;
    void* pLocal2 = g_0000000149DCCD98;
    void* pLocal3;
    sub_0000000140577700(pLocal2, &pLocal3);
    Object_14056C4B0 tLocal4;
    sub_0000000140577C50(pLocal2, &tLocal4);
    for (; sub_0000000140572740(&pLocal3, &tLocal4); sub_0000000140572D00((Object_140572D00**)(&pLocal3)))
    {
        Object_140568CE0* pLocal5 = (Object_140568CE0*)sub_0000000140572BD0((Object_140572BD0**)(&pLocal3));
        if (sub_0000000140568D00((char*)pLocal5) == nArg2 && sub_0000000140568CE0(pLocal5) == nLocal1 && sub_0000000140568D20(pLocal5) == nArg3)
            return 0;
    }
    if (sub_0000000140578080(g_0000000149DCCD98) >= (void*)32)
        return 0;
    return 1;
}
