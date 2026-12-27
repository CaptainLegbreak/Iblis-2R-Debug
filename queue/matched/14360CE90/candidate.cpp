// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct casFileSpan;
struct casFileSpan
{
    void* offset;                           // 0x00
    int size;                               // 0x08
    char _unk0x0C[0x4];
};


// 0x000000014360CE90
bool sub_000000014360CE90(casFileSpan* left, casFileSpan* right)
{
    return left->offset == right->offset && left->size == right->size;
}
