// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145345AB0;
struct Object_145345AB0
{
    char n00;                           // 0x00
};

bool sub_0000000145345910(char);   // 0x0000000145345910

// 0x0000000145345AB0
void* sub_0000000145345AB0(unsigned long long nArg1)
{
    void* pLocal1 = (void*)nArg1;
    if (nArg1)
    {
        int nLocal2;
        do
        {
            ((Object_145345AB0*)nArg1)->n00 = (char)sub_0000000145345910(((Object_145345AB0*)nArg1)->n00);
            nLocal2 = ((Object_145345AB0*)nArg1)->n00;
            ++nArg1;
        } while (nLocal2);
    }
    return pLocal1;
}
