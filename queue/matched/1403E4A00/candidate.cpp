// Accessor shape read from the disassembly.

struct Object140BAB830;
void sub_00000001403E3B20(void* pThis, Object140BAB830* pObject);   // 0x00000001403E3B20

struct sub_00000001403E4A00_Object
{
    char unk0x00[0x10];
    void* pValue;    // +0x10
};

// 0x00000001403E4A00
void sub_00000001403E4A00(sub_00000001403E4A00_Object* pObject)
{
    sub_00000001403E3B20(pObject, (Object140BAB830*)pObject->pValue);
}
