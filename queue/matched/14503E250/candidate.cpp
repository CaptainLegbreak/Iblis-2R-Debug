// Accessor shape read from the disassembly.

struct sub_000000014503E250_Object
{
    char unk0x00[0x40];
    int field;    // +0x40
};

// 0x000000014503E250
bool sub_000000014503E250(sub_000000014503E250_Object* pObject)
{
    return pObject->field != -1;
}
