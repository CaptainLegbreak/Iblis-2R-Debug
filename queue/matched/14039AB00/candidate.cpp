// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A16F0;

void* sub_00000001403A1400(int);   // 0x00000001403A1400
void sub_00000001403A16F0(Object_1403A16F0**, int, int, int, void*, int);   // 0x00000001403A16F0
// iblis: differs the caller passes 6 arguments

// 0x000000014039AB00
void sub_000000014039AB00(int nArg1, int nArg2)
{
    int nLocal1 = nArg1 & 127;
    void* pLocal2 = sub_00000001403A1400(nArg2);
    sub_00000001403A16F0((Object_1403A16F0**)pLocal2, nLocal1, nArg1, nArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 343);
}
