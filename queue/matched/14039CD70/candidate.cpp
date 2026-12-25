// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149D2C6C0[];   // 0x0000000149D2C6C0
void* sub_00000001403A6F80(void*, void*);   // 0x00000001403A6F80
int UnitGetIdEx(void*, void*, int);   // 0x00000001409F3D30
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014039CD70
void sub_000000014039CD70(int nArg1, void* pArg2)
{
    int nLocal1 = UnitGetIdEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x69E);
    *(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(unsigned long long)(unsigned int)nArg1) = nLocal1;
}
