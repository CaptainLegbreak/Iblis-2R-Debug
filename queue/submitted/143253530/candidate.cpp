// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" int strcmp(const char*, const char*);

extern int g_00000001481885F8[];   // 0x00000001481885F8

// 0x0000000143253530
void sub_0000000143253530(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 10; ++nLocal1)
    {
        if (!strcmp((const char*)((char*)(void*)"Delta" + g_00000001481885F8[nLocal1]), (const char*)pArg1))
        {
            if (!((int*)pArg4)[nLocal1])
            {
                ((int*)pArg4)[nLocal1] = 1;
                ((int*)pArg3)[nLocal1] = nArg2;
            }
            break;
        }
    }
}
