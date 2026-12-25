// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D5BE0;
struct Object_1457D5BE0
{
    unsigned long long n00;             // 0x00
};


// 0x00000001457D5BE0
void sub_00000001457D5BE0(Object_1457D5BE0* pArg1, void* pArg2)
{
    pArg1->n00 ^= (0x517CC1B727220A95LL + (long long)pArg2) + (pArg1->n00 << 6) + (pArg1->n00 >> 2);
}
