// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000149A51B1C[];   // 0x0000000149A51B1C
bool sub_00000001429510E0(void*, void*, void*, int);   // 0x00000001429510E0
// iblis: differs the result is used here as bool
void sub_00000001429C8FF0(void*);   // 0x00000001429C8FF0
void sub_00000001429C9EE0(void*);   // 0x00000001429C9EE0
void sub_00000001429CADC0(void*);   // 0x00000001429CADC0

// 0x00000001429F56A0
bool sub_00000001429F56A0(void* pArg1)
{
    if ((unsigned char)sub_00000001429510E0(pArg1, g_0000000149A51B1C, (void*)"Classic", -1))
    {
        switch (*(int*)g_0000000149A51B1C)
        {
        case 0:
            sub_00000001429C9EE0(0);
            break;
        case 1:
            sub_00000001429C8FF0(0);
            break;
        case 2:
            sub_00000001429CADC0(0);
        }
        return true;
    }
    return false;
}
