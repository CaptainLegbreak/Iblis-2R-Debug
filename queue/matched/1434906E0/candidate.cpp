// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_00000001481F1DB0[];   // 0x00000001481F1DB0
// iblis: differs the result is used here as char[]
unsigned char sub_0000000143490650(unsigned int);   // 0x0000000143490650

// 0x00000001434906E0
void* sub_00000001434906E0(unsigned int nArg1)
{
    unsigned char nLocal1 = sub_0000000143490650(nArg1);
    if (nLocal1 >= 33)
    {
        return (void*)"unknown";
    }
    else
    {
        return (void*)((long long*)g_00000001481F1DB0)[nLocal1];
    }
}
