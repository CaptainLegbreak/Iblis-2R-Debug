// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457DF980;
struct Object_1457DF980_1;
struct Object_1457DF980
{
    int n00;                            // 0x00
};
struct Object_1457DF980_1
{
    unsigned long long n00;             // 0x00
};


// 0x00000001457DF980
unsigned long long sub_00000001457DF980(Object_1457DF980_1* pArg1, Object_1457DF980* pArg2)
{
    return pArg1->n00 / (unsigned long long)(unsigned int)(pArg2->n00 * 1000) * (unsigned long long)(unsigned int)(pArg2->n00 * 1000);
}
