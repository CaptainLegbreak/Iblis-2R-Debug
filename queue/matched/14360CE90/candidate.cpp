// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14360CE90;
struct Object_14360CE90_1;
struct Object_14360CE90
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_14360CE90_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};


// 0x000000014360CE90
bool sub_000000014360CE90(Object_14360CE90* left, Object_14360CE90_1* right)
{
    return left->p00 == right->p00 && left->n08 == right->n08;
}
