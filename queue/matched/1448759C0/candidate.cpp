// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448759C0;
struct Object_1448759C0
{
    void* p00;                          // 0x00
};

bool sub_0000000144879D40(void*, void*);   // 0x0000000144879D40
void* sub_0000000144879F90(void*);   // 0x0000000144879F90
void sub_0000000144879FB0(void*);   // 0x0000000144879FB0
bool sub_000000014487A4F0(void*, void*);   // 0x000000014487A4F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001448759C0
void* sub_00000001448759C0(Object_1448759C0* pArg1, void* first, void* last, int pred)
{
    for (; sub_0000000144879D40(&first, &last); sub_0000000144879FB0(&first))
    {
        if (sub_000000014487A4F0(&pred, sub_0000000144879F90(&first)))
        {
            break;
        }
    }
    pArg1->p00 = first;
    return pArg1;
}
