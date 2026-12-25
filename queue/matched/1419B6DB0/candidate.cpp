// iblis: std:c++17
struct Data_1419B6DB0 { char Get(unsigned char);   // 0x00000001419C55D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Object_1419B6DB0 { Data_1419B6DB0* p00; };
// 0x00000001419B6DB0
bool sub_00000001419B6DB0(Object_1419B6DB0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    return pArg1->p00->Get(nArg2) == pArg1->p00->Get(nArg3);
}
