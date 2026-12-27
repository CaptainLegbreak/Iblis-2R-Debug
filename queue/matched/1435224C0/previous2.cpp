// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435224C0;
struct Object_1435224C0
{
    unsigned long long n00;             // 0x00
};


// 0x00000001435224C0
int sub_00000001435224C0(Object_1435224C0* b)
{
    int result = (int)(b->n00 % 0x100000000LL);
    b->n00 = b->n00 / 0x100000000LL;
    return result;
}
