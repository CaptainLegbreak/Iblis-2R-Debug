// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419EB5E0;

void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB5E0(Object_1419EB5E0*, void*, void*);   // 0x00000001419EB5E0
void sub_0000000143073880(void**, int);   // 0x0000000143073880
void sub_0000000143073980(void*, int);   // 0x0000000143073980

// 0x0000000143071BD0
void sub_0000000143071BD0(void* pArg1)
{
    void* pLocal1 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal1, (void*)"SetViewerSelection", (void*)sub_0000000143073880);
    void* pLocal2 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal2, (void*)"FocusSelection", (void*)sub_0000000143073980);
}
