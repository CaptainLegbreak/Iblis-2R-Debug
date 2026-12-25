// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AC3DC0;
struct Object_144AC3DC0
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};

bool sub_0000000144AD2E20(void*);   // 0x0000000144AD2E20
void* sub_0000000144AD2F50(void*);   // 0x0000000144AD2F50
void* sub_0000000144B19910(void*);   // 0x0000000144B19910

// 0x0000000144AC3DC0
int sub_0000000144AC3DC0(Object_144AC3DC0* pArg1)
{
    if (sub_0000000144AD2E20(&pArg1->n1C8))
    {
        return (int)(long long)sub_0000000144B19910(sub_0000000144AD2F50(&pArg1->n1C8));
    }
    return 0;
}
