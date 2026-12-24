// Accessor shape read from the disassembly.

struct sub_000000014503E290_Object
{
    char unk0x00[0xBD];
    bool field;    // +0xBD
};

// 0x000000014503E290
bool sub_000000014503E290(sub_000000014503E290_Object* pObject)
{
    return pObject->field;
}
