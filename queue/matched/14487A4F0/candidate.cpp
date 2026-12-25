// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14487A4F0;
struct Object_14487A4F0
{
    int n00;                            // 0x00
};

int sub_000000014487DCA0(void*);   // 0x000000014487DCA0

// 0x000000014487A4F0
bool sub_000000014487A4F0(Object_14487A4F0* pArg1, void* pArg2)
{
    return sub_000000014487DCA0(pArg2) == pArg1->n00;
}
