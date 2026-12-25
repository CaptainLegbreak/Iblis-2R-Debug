// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143480440;
struct Object_143480440
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_0000000143415A10(int, int);   // 0x0000000143415A10

// 0x0000000143480440
bool sub_0000000143480440(int nArg1, void* pArg2)
{
    Object_143480440* pLocal1 = (Object_143480440*)pArg2;
    return sub_0000000143415A10(nArg1, pLocal1->n00) == pLocal1->n04 ? true : false;
}
