// Accessor shape read from the disassembly.

struct sub_000000014403D840_Object
{
    char unk0x00[0xC8];
    void* field;    // +0xC8
};

// 0x000000014403D840
bool sub_000000014403D840(sub_000000014403D840_Object* pObject, void* nValue)
{
    pObject->field = nValue;
    return true;
}
