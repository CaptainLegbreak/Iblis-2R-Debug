// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000140A45150(unsigned char*);   // 0x0000000140A45150
bool sub_0000000140A45200(void*);   // 0x0000000140A45200

// 0x0000000140A45250
bool sub_0000000140A45250(void* pArg1)
{
    return sub_0000000140A45150((unsigned char*)pArg1) && !sub_0000000140A45200(pArg1);
}
