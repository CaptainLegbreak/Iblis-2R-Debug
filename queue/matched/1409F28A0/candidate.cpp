// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F28A0;
struct Object_1409F28A0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};

extern char g_0000000149999730[];   // 0x0000000149999730
void sub_0000000140546760(void*, void*);   // 0x0000000140546760
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001409F28A0
void sub_00000001409F28A0(Object_1409F28A0* pArg1, ...)
{
    int nLocal1 = UnitGetClassEx(*pArg1->p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 534);
    void* pLocal2 = pArg1->p00;
    void* pLocal3 = sub_0000000140547950(pLocal2, (void*)"Missile Firing too far : %d", nLocal1);
    sub_0000000140546760(g_0000000149999730, &pLocal3);
}
