// Accessor shape read from the disassembly.

struct sub_0000000142AA6580_Object
{
    char unk0x00[0x140];
    bool field;    // +0x140
};

// 0x0000000142AA6580
bool sub_0000000142AA6580(sub_0000000142AA6580_Object* pObject)
{
    return pObject->field;
}
