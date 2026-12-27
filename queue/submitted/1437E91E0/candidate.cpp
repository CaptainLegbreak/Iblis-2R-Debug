// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E91E0;
struct Object_1437E91E0_1;
struct Object_1437E91E0
{
    char _unk0x00[0x100];
    unsigned long long n100;            // 0x100
};
struct Object_1437E91E0_1
{
    char _unk0x00[0x100];
    unsigned long long n100;            // 0x100
};


// 0x00000001437E91E0
int sub_00000001437E91E0(void* elem1, void* elem2)
{
    Object_1437E91E0* data1 = (Object_1437E91E0*)elem1;
    Object_1437E91E0_1* data2 = (Object_1437E91E0_1*)elem2;
    if (data1->n100 > data2->n100)
    {
        return 1;
    }
    else
    {
        if (data1->n100 < data2->n100)
        {
            return -1;
        }
        else
        {
            return 0;
        }
    }
}
