// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419FB0B0;
struct Object_1419FB0B0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001419FB1D0(long long, long long, unsigned char);   // 0x00000001419FB1D0

// 0x00000001419FB0B0
void* sub_00000001419FB0B0(long long first, void* last, Object_1419FB0B0* value, unsigned char nArg4)
{
    return sub_00000001419FB1D0(first, (long long)((char*)last - first), value->n00);
}
