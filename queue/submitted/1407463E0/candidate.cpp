// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406A3D20;

int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
bool sub_000000014074B420(int);   // 0x000000014074B420

// 0x00000001407463E0
bool sub_00000001407463E0(void* pArg1)
{
    void* pLocal1 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal1)
    {
        return sub_000000014074B420(sub_00000001406A3D20((Object_1406A3D20*)pLocal1));
    }
    return false;
}
