// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14372B2A0;
struct Object_14372B2A0
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
};

bool sub_000000014372B3C0(void*, void*);   // 0x000000014372B3C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014372B2A0
void* sub_000000014372B2A0(Object_14372B2A0* first, void* last, unsigned char pred)
{
    for (; first != last; first = (Object_14372B2A0*)(&first->n12))
    {
        if (sub_000000014372B3C0(&pred, first))
        {
            break;
        }
    }
    return first;
}
