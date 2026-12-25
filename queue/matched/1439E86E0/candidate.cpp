// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
struct Object_1439E8970;

int sub_00000001439E8970(Object_1439E8970*, void*, int, int);   // 0x00000001439E8970
void sub_00000001439E9BA0(void*);   // 0x00000001439E9BA0
bool sub_00000001439E9BC0(void*);   // 0x00000001439E9BC0

// 0x00000001439E86E0
unsigned char sub_00000001439E86E0(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    void* pLocal1 = pArg2;
    while (nArg3 > 0)
    {
        if (sub_00000001439E9BC0(pArg5))
        {
            unsigned char nLocal2 = 0;
            sub_00000001439E9BA0(pArg5);
            return (unsigned char)nLocal2;
        }
        int nLocal3 = sub_00000001439E8970((Object_1439E8970*)pArg1, pLocal1, nArg3, nArg4);
        switch (nLocal3)
        {
        case 0:
        {
            unsigned char nLocal4 = 0;
            sub_00000001439E9BA0(pArg5);
            return (unsigned char)nLocal4;
        }
        case -1:
        {
            int nLocal5 = WSAGetLastError();
            if (nLocal5 == 0x2745 || nLocal5 == 0x2746)
            {
                unsigned char nLocal6 = 0;
                sub_00000001439E9BA0(pArg5);
                return (unsigned char)nLocal6;
            }
            break;
        }
        default:
        {
            nArg3 -= nLocal3;
            pLocal1 = &((char*)pLocal1)[nLocal3];
        }
        }
    }
    unsigned char nLocal7 = 1;
    sub_00000001439E9BA0(pArg5);
    return (unsigned char)nLocal7;
}
