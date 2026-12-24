// Refreshes the object's list when its state check passes; always succeeds.

struct List;
struct Object
{
    unsigned char pad0[0x158];
    unsigned char aList[1];
};

bool sub_0000000141FB2290(Object* pObject);   // 0x0000000141FB2290
void sub_0000000141BB0770(void* pList);   // 0x0000000141BB0770

// 0x0000000141FB2250
bool sub_0000000141FB2250(Object* pObject)
{
    if (sub_0000000141FB2290(pObject))
    {
        sub_0000000141BB0770(pObject->aList);
    }
    return true;
}
