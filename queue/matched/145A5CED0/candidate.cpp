// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace std { namespace ios_base { 
void* setf(void*, void*, int);   // 0x000000014594AEA0
}}

// 0x0000000145A5CED0
void* sub_0000000145A5CED0(void* pArg1)
{
    std::ios_base::setf(pArg1, (void*)2048, 0xE00);
    return pArg1;
}
