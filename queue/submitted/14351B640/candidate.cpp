// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351B640;
struct Object_14351B640_1;
struct Object_14351B640_2;
struct Object_14351B640
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    void* p48;                          // 0x48
    unsigned long long n50;             // 0x50
};
struct Object_14351B640_1
{
    void* _unk0x00[2];
};
struct Object_14351B640_2
{
    void* p00;                          // 0x00
};
struct Interface_14351B640
{
    virtual void vf0();
    virtual bool vf1(void*, void*, void*, void*);
};

void* sub_000000014351C4D0(void*, void*);   // 0x000000014351C4D0
void sub_000000014351C720(void*);   // 0x000000014351C720
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014351B640
unsigned char sub_000000014351B640(Object_14351B640* pArg1, void* buffer, void* start, void* amount, Object_14351B640_2* actual)
{
    if (!((long long)buffer & pArg1->n50) && !((long long)amount & pArg1->n50))
    {
        return (unsigned char)((Interface_14351B640*)(&pArg1->n18))->vf1(buffer, start, amount, actual);
    }
    if (!pArg1->p48)
    {
        return 0;
    }
    void* totalActual = 0;
    unsigned char success = 1;
    while (amount > (void*)0)
    {
        void* currentAmount = amount < (void*)0x100000 ? amount : (void*)1048576;
        void* readAmount = currentAmount;
        if ((long long)readAmount & pArg1->n50)
        {
            readAmount = (void*)((long long)((char*)readAmount + pArg1->n50) & ~pArg1->n50);
            if (readAmount <= (void*)0x100000)
            {
            }
            else
            {
                Object_14351B640_1 tLocal5;
                sub_000000014351C720(sub_000000014351C4D0(&tLocal5, &readAmount));
            }
        }
        unsigned long long currentActual;
        success = (unsigned char)((Interface_14351B640*)(&pArg1->n18))->vf1(pArg1->p48, start, readAmount, &currentActual);
        if (!success)
        {
            break;
        }
        currentActual = readAmount < currentAmount ? (unsigned long long)readAmount : (unsigned long long)currentAmount;
        memcpy(buffer, pArg1->p48, currentActual);
        buffer = (char*)buffer + currentActual;
        start = (char*)start + currentActual;
        amount = (char*)amount - currentActual;
        totalActual = (char*)totalActual + currentActual;
        if ((void*)currentActual < currentAmount)
        {
            break;
        }
    }
    if (!actual)
    {
        return !amount ? 1 : 0;
    }
    actual->p00 = totalActual;
    return (unsigned char)success;
}
