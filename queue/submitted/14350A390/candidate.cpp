// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace MD5 {
void Set(void*, int, int, int, int);   // 0x000000014350A2E0
}

// 0x000000014350A390
void* sub_000000014350A390(void* pArg1, void* copy)
{
    MD5::Set(pArg1, ((int*)copy)[0], ((int*)copy)[1], ((int*)copy)[2], ((int*)copy)[3]);
    return pArg1;
}
