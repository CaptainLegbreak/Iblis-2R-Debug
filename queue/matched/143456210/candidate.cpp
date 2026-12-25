// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_00000001481E9840[];   // 0x00000001481E9840
extern char g_00000001481E9910[];   // 0x00000001481E9910
void* sub_0000000143457420(void**, void*);   // 0x0000000143457420

// 0x0000000143456210
void* sub_0000000143456210(void* pArg1)
{
    int nLocal1 = (short)sub_0000000143457420((void**)g_00000001481E9840, pArg1);
    if (nLocal1 >= 0)
    {
        return (void*)((long long*)g_00000001481E9910)[nLocal1];
    }
    return pArg1;
}
