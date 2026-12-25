// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F0B500;
struct Object_144F0B500
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001415A4DE0(void*);   // 0x00000001415A4DE0
void* sub_00000001415A5200(void*);   // 0x00000001415A5200

// 0x0000000144F0B500
int sub_0000000144F0B500(Object_144F0B500* pArg1)
{
    if (sub_00000001415A4DE0(&pArg1->n180))
    {
        return 0;
    }
    return (int)(long long)sub_000000014033EFC0(sub_00000001415A5200(&pArg1->n180));
}
