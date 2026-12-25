// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool bcIsWhitespace(int);   // 0x00000001405E4840
bool bcIsDigit(unsigned int);   // 0x00000001408DC050

// 0x000000014199DEA0
bool sub_000000014199DEA0(int nArg1)
{
    return !bcIsWhitespace(nArg1) && !bcIsDigit(nArg1);
}
