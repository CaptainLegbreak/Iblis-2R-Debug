// Runs the object's virtual function at +0xA8, then 0x140A7CA50; always true.

struct sub_0000000141FE88C0_Object;

struct sub_0000000141FE88C0_VTable
{
    void* pfUnknown[0x15];                                            // +0x00
    void (*pfFunction)(sub_0000000141FE88C0_Object* pThis);          // +0xA8
};

struct sub_0000000141FE88C0_Object
{
    sub_0000000141FE88C0_VTable* pVTable;            // +0x00
};

bool sub_0000000141BF6DB0(void* pObject);   // 0x0000000141BF6DB0

// 0x0000000141FE88C0
bool sub_0000000141FE88C0(sub_0000000141FE88C0_Object* pObject)
{
    pObject->pVTable->pfFunction(pObject);
    sub_0000000141BF6DB0(pObject);
    return true;
}
