#pragma once
// Where the program has each instance of `template <class... Args> bool bcErrorRecord::operator()(Args const&... args)` (bc/assert.h).
// The argument types come from the values each one shows (Killshot's tables of bcDebugArgs, checked against the program); no list occurs twice.
// 74 more have an enum or a struct whose name nobody knows: they are called by address.

struct bcVec2;
struct bcVec2i;

// 0x0000000140334FE0 instance:bcErrorRecord::operator()<unsigned __int64,unsigned __int64>
// 0x0000000140341060 instance:bcErrorRecord::operator()<char[35]>
// 0x000000014034D0B0 instance:bcErrorRecord::operator()<char[50]>
// 0x000000014034D200 instance:bcErrorRecord::operator()<char[72],unsigned __int64>
// 0x000000014034D340 instance:bcErrorRecord::operator()<char[80]>
// 0x000000014034D470 instance:bcErrorRecord::operator()<char[170]>
// 0x000000014034D5C0 instance:bcErrorRecord::operator()<char const*,unsigned __int64>
// 0x0000000140366150 instance:bcErrorRecord::operator()<char[72]>
// 0x0000000140366280 instance:bcErrorRecord::operator()<char[84]>
// 0x00000001403663D0 instance:bcErrorRecord::operator()<char const*,unsigned int>
// 0x000000014037A990 instance:bcErrorRecord::operator()<char[31]>
// 0x00000001403A5A40 instance:bcErrorRecord::operator()<char[512]>
// 0x00000001403A5B70 instance:bcErrorRecord::operator()<char[45]>
// 0x00000001403A5CC0 instance:bcErrorRecord::operator()<char[47],char[1024]>
// 0x00000001403AE080 instance:bcErrorRecord::operator()<char[38],unsigned short>
// 0x00000001403AE1C0 instance:bcErrorRecord::operator()<char[62]>
// 0x00000001403AE2F0 instance:bcErrorRecord::operator()<char[67]>
// 0x00000001403AE420 instance:bcErrorRecord::operator()<char[68]>
// 0x00000001403AE550 instance:bcErrorRecord::operator()<char[70]>
// 0x00000001403AE680 instance:bcErrorRecord::operator()<char[74]>
// 0x00000001403AE7B0 instance:bcErrorRecord::operator()<char[75]>
// 0x00000001403AE8E0 instance:bcErrorRecord::operator()<char[77]>
// 0x00000001403B2FD0 instance:bcErrorRecord::operator()<char[33]>
// 0x00000001403EA500 instance:bcErrorRecord::operator()<char[57]>
// 0x00000001403EA630 instance:bcErrorRecord::operator()<char[66]>
// 0x000000014040C380 instance:bcErrorRecord::operator()<char[23]>
// 0x000000014040C4B0 instance:bcErrorRecord::operator()<char[42]>
// 0x000000014040C5E0 instance:bcErrorRecord::operator()<char[56]>
// 0x00000001404194C0 instance:bcErrorRecord::operator()<char[37]>
// 0x0000000140419630 instance:bcErrorRecord::operator()<char[40],int,int>
// 0x00000001404197C0 instance:bcErrorRecord::operator()<char[46],bcVec2,bcVec2>
// 0x0000000140419960 instance:bcErrorRecord::operator()<char[47],bcVec2i,int,bcVec2i>
// 0x0000000140419AC0 instance:bcErrorRecord::operator()<char[61]>
// 0x0000000140419BF0 instance:bcErrorRecord::operator()<char[65]>
// 0x0000000140419D70 instance:bcErrorRecord::operator()<char[68],int,int,int>
// 0x0000000140419ED0 instance:bcErrorRecord::operator()<char[85]>
// 0x0000000140423E50 instance:bcErrorRecord::operator()<char[64],char const*>
// 0x000000014046CA40 instance:bcErrorRecord::operator()<char[38]>
// 0x0000000140484C00 instance:bcErrorRecord::operator()<char[34]>
// 0x00000001404882F0 instance:bcErrorRecord::operator()<char[73]>
// 0x000000014048B790 instance:bcErrorRecord::operator()<char[29]>
// 0x0000000140490840 instance:bcErrorRecord::operator()<char[18]>
// 0x0000000140499BB0 instance:bcErrorRecord::operator()<char[45],int,short,char[48]>
// 0x00000001404DBE90 instance:bcErrorRecord::operator()<char[55]>
// 0x00000001404DBFC0 instance:bcErrorRecord::operator()<char[78]>
// 0x0000000140500B60 instance:bcErrorRecord::operator()<char[19]>
// 0x0000000140500C90 instance:bcErrorRecord::operator()<char[100]>
// 0x0000000140500DC0 instance:bcErrorRecord::operator()<char[123]>
// 0x0000000140516310 instance:bcErrorRecord::operator()<char[53]>
// 0x0000000140516440 instance:bcErrorRecord::operator()<char[59]>
// 0x0000000140529230 instance:bcErrorRecord::operator()<char[33],int>
// 0x0000000140529370 instance:bcErrorRecord::operator()<char[39]>
// 0x0000000140529620 instance:bcErrorRecord::operator()<char[64],int>
// 0x00000001405298E0 instance:bcErrorRecord::operator()<char[67],int>
// 0x0000000140529A40 instance:bcErrorRecord::operator()<char[69],int>
// 0x0000000140529BA0 instance:bcErrorRecord::operator()<char[76],int>
// 0x0000000140529D00 instance:bcErrorRecord::operator()<char[77],int>
// 0x0000000140529E40 instance:bcErrorRecord::operator()<char[87]>
// 0x0000000140529FB0 instance:bcErrorRecord::operator()<char[92],int,int>
// 0x000000014052A2D0 instance:bcErrorRecord::operator()<char[97],int,int>
// 0x000000014052A420 instance:bcErrorRecord::operator()<char[98]>
// 0x000000014052A550 instance:bcErrorRecord::operator()<char[103]>
// 0x0000000140546570 instance:bcErrorRecord::operator()<char[256]>
// 0x00000001405581D0 instance:bcErrorRecord::operator()<char[44]>
// 0x0000000140558300 instance:bcErrorRecord::operator()<char[46]>
// 0x0000000140558430 instance:bcErrorRecord::operator()<char[47]>
// 0x0000000140558560 instance:bcErrorRecord::operator()<char[48]>
// 0x00000001405831B0 instance:bcErrorRecord::operator()<char[63]>
// 0x000000014059AF10 instance:bcErrorRecord::operator()<char[99]>
// 0x00000001405A7F20 instance:bcErrorRecord::operator()<char[24],char const*>
// 0x00000001405ED210 instance:bcErrorRecord::operator()<char[76]>
// 0x00000001406088E0 instance:bcErrorRecord::operator()<char[41]>
// 0x0000000140608A10 instance:bcErrorRecord::operator()<char[49]>
// 0x00000001406565B0 instance:bcErrorRecord::operator()<char[30]>
// 0x00000001406990C0 instance:bcErrorRecord::operator()<char[28]>
// 0x00000001406A2A40 instance:bcErrorRecord::operator()<char[26]>
// 0x00000001406BC9C0 instance:bcErrorRecord::operator()<char[27]>
// 0x0000000140727450 instance:bcErrorRecord::operator()<char[25]>
// 0x0000000140727580 instance:bcErrorRecord::operator()<char[86]>
// 0x0000000140743210 instance:bcErrorRecord::operator()<char[79]>
// 0x0000000140743380 instance:bcErrorRecord::operator()<char[122],int,int>
// 0x000000014074A950 instance:bcErrorRecord::operator()<char[24]>
// 0x0000000140752520 instance:bcErrorRecord::operator()<char[26],int,int>
// 0x0000000140824BF0 instance:bcErrorRecord::operator()<char[32],int,__int64>
// 0x0000000140824D80 instance:bcErrorRecord::operator()<char[37],int,__int64>
// 0x000000014082B430 instance:bcErrorRecord::operator()<char[54]>
// 0x0000000140835D60 instance:bcErrorRecord::operator()<char[16],char const*,int,int,int>
// 0x00000001408360C0 instance:bcErrorRecord::operator()<char[17],char const*>
// 0x0000000140891EC0 instance:bcErrorRecord::operator()<char[82]>
// 0x0000000140891FF0 instance:bcErrorRecord::operator()<char[106]>
// 0x00000001408B7C80 instance:bcErrorRecord::operator()<char[51]>
// 0x00000001408C1990 instance:bcErrorRecord::operator()<char[30],int>
// 0x00000001408C1AD0 instance:bcErrorRecord::operator()<char[64]>
// 0x00000001408D2B00 instance:bcErrorRecord::operator()<char[42],char const*>
// 0x00000001408DB8B0 instance:bcErrorRecord::operator()<char[83]>
// 0x00000001408F6810 instance:bcErrorRecord::operator()<char[110]>
// 0x00000001408F8050 instance:bcErrorRecord::operator()<char[115]>
// 0x0000000140907980 instance:bcErrorRecord::operator()<char[34],int>
// 0x0000000140907AE0 instance:bcErrorRecord::operator()<char[41],char[133]>
// 0x0000000140907C40 instance:bcErrorRecord::operator()<char[41],char[220]>
// 0x00000001409392F0 instance:bcErrorRecord::operator()<char[25],char const*,int,char const*>
// 0x0000000140939470 instance:bcErrorRecord::operator()<char[35],bool>
// 0x00000001409395B0 instance:bcErrorRecord::operator()<char[52]>
// 0x0000000140939700 instance:bcErrorRecord::operator()<char[79],char const*>
// 0x0000000140939880 instance:bcErrorRecord::operator()<char const*,unsigned __int64,unsigned __int64>
// 0x0000000140977250 instance:bcErrorRecord::operator()<unsigned __int64,short,char const*,char const*>
// 0x00000001409773D0 instance:bcErrorRecord::operator()<unsigned __int64,char const*>
// 0x00000001409BA200 instance:bcErrorRecord::operator()<char[28],int,int>
// 0x00000001409BA390 instance:bcErrorRecord::operator()<char[31],int,int>
// 0x00000001409E2D30 instance:bcErrorRecord::operator()<char[36]>
// 0x00000001409F1900 instance:bcErrorRecord::operator()<char[20]>
// 0x0000000140A10F00 instance:bcErrorRecord::operator()<char[44],int>
// 0x0000000140A11060 instance:bcErrorRecord::operator()<char[54],int>
// 0x0000000140A111A0 instance:bcErrorRecord::operator()<char[58]>
// 0x0000000140A112F0 instance:bcErrorRecord::operator()<char[59],int>
// 0x0000000140A11470 instance:bcErrorRecord::operator()<char[63],char[128],char[128]>
// 0x0000000140A287E0 instance:bcErrorRecord::operator()<char[46],char const*>
// 0x0000000140A28940 instance:bcErrorRecord::operator()<char[47],char const*>
// 0x0000000140A28AA0 instance:bcErrorRecord::operator()<char[50],char const*>
// 0x0000000140A28C00 instance:bcErrorRecord::operator()<char[53],char const*>
// 0x0000000140A28D60 instance:bcErrorRecord::operator()<char[55],char const*>
// 0x0000000140A5F0C0 instance:bcErrorRecord::operator()<char[111]>
// 0x0000000140AEAD90 instance:bcErrorRecord::operator()<char[53],char const*,int>
// 0x0000000140AEAF20 instance:bcErrorRecord::operator()<char[54],char const*,int>
// 0x0000000140AEB0B0 instance:bcErrorRecord::operator()<char[56],char const*,int>
// 0x0000000140AEB260 instance:bcErrorRecord::operator()<char[61],int,int,int,int>
// 0x0000000140AEB3F0 instance:bcErrorRecord::operator()<char[74],char const*>
// 0x0000000140AEB550 instance:bcErrorRecord::operator()<char[77],char const*>
// 0x0000000140AEB6B0 instance:bcErrorRecord::operator()<char[80],char const*>
// 0x0000000140AEB810 instance:bcErrorRecord::operator()<char[84],char const*>
// 0x0000000140AEB970 instance:bcErrorRecord::operator()<char[86],char const*>
// 0x0000000140AEBAD0 instance:bcErrorRecord::operator()<char[87],char const*>
// 0x0000000140AEBC30 instance:bcErrorRecord::operator()<char[97],char const*>
// 0x0000000140AEBD90 instance:bcErrorRecord::operator()<char[103],char const*>
// 0x0000000140C2CEA0 instance:bcErrorRecord::operator()<char[105]>
// 0x0000000140C4D880 instance:bcErrorRecord::operator()<char[219]>
// 0x0000000140CB94C0 instance:bcErrorRecord::operator()<char[43]>
// 0x0000000140CB9610 instance:bcErrorRecord::operator()<char[60],unsigned int>
// 0x0000000140CB9790 instance:bcErrorRecord::operator()<char[88],unsigned int,unsigned int>
// 0x0000000140D85B10 instance:bcErrorRecord::operator()<char[22]>
// 0x0000000140DE9FB0 instance:bcErrorRecord::operator()<char[172],int,unsigned __int64,int>
// 0x0000000140F47120 instance:bcErrorRecord::operator()<char[66],char const*>
// 0x0000000140F47280 instance:bcErrorRecord::operator()<char[91],unsigned __int64>
// 0x0000000140F473E0 instance:bcErrorRecord::operator()<char[97],unsigned __int64>
// 0x0000000140F57780 instance:bcErrorRecord::operator()<char[41],char[171]>
// 0x0000000140F7B320 instance:bcErrorRecord::operator()<char[41],char[181]>
// 0x0000000140F9C0B0 instance:bcErrorRecord::operator()<char[40]>
// 0x0000000140F9C1E0 instance:bcErrorRecord::operator()<char[113]>
// 0x0000000140FA4530 instance:bcErrorRecord::operator()<char[21]>
// 0x0000000141030970 instance:bcErrorRecord::operator()<char[29],unsigned int>
// 0x0000000141030B10 instance:bcErrorRecord::operator()<char[39],char[64],unsigned long,unsigned long,unsigned int>
// 0x0000000141030CA0 instance:bcErrorRecord::operator()<char[57],char[48]>
// 0x0000000141049800 instance:bcErrorRecord::operator()<char[34],char const*>
// 0x0000000141049960 instance:bcErrorRecord::operator()<char[59],char const*>
// 0x0000000141083B30 instance:bcErrorRecord::operator()<char[144]>
// 0x00000001410C7380 instance:bcErrorRecord::operator()<char[30],char const*>
// 0x00000001410C74E0 instance:bcErrorRecord::operator()<char[49],char const*>
// 0x00000001410C7670 instance:bcErrorRecord::operator()<char[85],unsigned __int64,unsigned __int64,char const*>
// 0x00000001410C77D0 instance:bcErrorRecord::operator()<char[101]>
// 0x00000001410C7950 instance:bcErrorRecord::operator()<char[105],unsigned __int64,unsigned __int64,char const*>
// 0x000000014119E440 instance:bcErrorRecord::operator()<char[48],unsigned __int64>
// 0x000000014119E6E0 instance:bcErrorRecord::operator()<char[60]>
// 0x000000014119E830 instance:bcErrorRecord::operator()<char[60],char const*>
// 0x000000014119E9B0 instance:bcErrorRecord::operator()<char[67],unsigned __int64,unsigned __int64>
// 0x000000014119EB40 instance:bcErrorRecord::operator()<char[71],unsigned int,unsigned __int64>
// 0x000000014119ECE0 instance:bcErrorRecord::operator()<char[77],unsigned __int64,unsigned __int64,char const*>
// 0x000000014141AB40 instance:bcErrorRecord::operator()<char[81]>
// 0x000000014141AC90 instance:bcErrorRecord::operator()<char[107],char const*>
// 0x00000001414991A0 instance:bcErrorRecord::operator()<char[21],char const*>
// 0x00000001414AC9E0 instance:bcErrorRecord::operator()<char[26],char const*,char const*,int>
// 0x00000001414ACB60 instance:bcErrorRecord::operator()<char[29],char const*>
// 0x00000001414ACCC0 instance:bcErrorRecord::operator()<char[32],char const*>
// 0x00000001414ACE20 instance:bcErrorRecord::operator()<char[33],char const*>
// 0x00000001414ACF80 instance:bcErrorRecord::operator()<char[35],char const*>
// 0x00000001414F48B0 instance:bcErrorRecord::operator()<char[41],char const*>
// 0x0000000141547830 instance:bcErrorRecord::operator()<char[48],char const*>
// 0x0000000141547990 instance:bcErrorRecord::operator()<char[61],char const*>
// 0x0000000141547B10 instance:bcErrorRecord::operator()<char[61],char const*,char const*>
// 0x0000000141547C80 instance:bcErrorRecord::operator()<char[69],char const*>
// 0x0000000141547F30 instance:bcErrorRecord::operator()<int,unsigned int,char const*,char[99]>
// 0x00000001415538F0 instance:bcErrorRecord::operator()<char[63],char const*,unsigned int,char const*,int>
// 0x0000000141564330 instance:bcErrorRecord::operator()<char[22],char const*>
// 0x0000000141564470 instance:bcErrorRecord::operator()<char const*>
// 0x0000000141584390 instance:bcErrorRecord::operator()<char[31],char const*>
// 0x0000000141584510 instance:bcErrorRecord::operator()<char[31],char const*,char const*>
// 0x0000000141584660 instance:bcErrorRecord::operator()<char[32]>
// 0x00000001415847B0 instance:bcErrorRecord::operator()<char[36],char const*>
// 0x0000000141584910 instance:bcErrorRecord::operator()<char[111],char const*>
// 0x0000000141596430 instance:bcErrorRecord::operator()<char[17]>
// 0x0000000141596580 instance:bcErrorRecord::operator()<char[18],char[77]>
// 0x00000001415A8C70 instance:bcErrorRecord::operator()<char[288],char const*>
// 0x00000001415A8DD0 instance:bcErrorRecord::operator()<char[20],char const*>
// 0x00000001415A8F30 instance:bcErrorRecord::operator()<char[26],char const*>
// 0x00000001415A9090 instance:bcErrorRecord::operator()<char[27],char const*>
// 0x00000001415A91F0 instance:bcErrorRecord::operator()<char[37],char const*>
// 0x00000001415A9380 instance:bcErrorRecord::operator()<char[37],char const*,int,int>
// 0x00000001415A9500 instance:bcErrorRecord::operator()<char[43],char const*>
// 0x00000001415A9680 instance:bcErrorRecord::operator()<char[43],char const*,int>
// 0x00000001415A9810 instance:bcErrorRecord::operator()<char[43],char const*,char const*>
// 0x00000001415A99A0 instance:bcErrorRecord::operator()<char[44],char const*,float>
// 0x00000001415A9B30 instance:bcErrorRecord::operator()<char[53],char const*,char const*>
// 0x00000001415A9CA0 instance:bcErrorRecord::operator()<char[70],char[1024]>
// 0x00000001415A9E00 instance:bcErrorRecord::operator()<char[76],char const*>
// 0x00000001415B2E10 instance:bcErrorRecord::operator()<char[28],char const*>
// 0x00000001415B2F50 instance:bcErrorRecord::operator()<char[92]>
// 0x00000001415B3080 instance:bcErrorRecord::operator()<char[94]>
// 0x00000001415B31B0 instance:bcErrorRecord::operator()<char[96]>
// 0x00000001415EE110 instance:bcErrorRecord::operator()<char[27],int>
// 0x00000001415EE290 instance:bcErrorRecord::operator()<char[64],int,int>
// 0x0000000141626AB0 instance:bcErrorRecord::operator()<char[49],char const*,char const*>
// 0x0000000141652620 instance:bcErrorRecord::operator()<char[39],char const*>
// 0x00000001416527B0 instance:bcErrorRecord::operator()<char[56],char const*,unsigned int,int>
// 0x0000000141652930 instance:bcErrorRecord::operator()<char[109],char const*>
// 0x000000014168AB80 instance:bcErrorRecord::operator()<char[95]>
// 0x000000014168EBE0 instance:bcErrorRecord::operator()<char[107]>
// 0x00000001416B05E0 instance:bcErrorRecord::operator()<char[15]>
// 0x00000001416EE6E0 instance:bcErrorRecord::operator()<char[27],char[80]>
// 0x00000001416F8480 instance:bcErrorRecord::operator()<char[91]>
// 0x0000000141714730 instance:bcErrorRecord::operator()<char[52],char const*,char const*>
// 0x00000001417148C0 instance:bcErrorRecord::operator()<char[57],char const*,char const*>
// 0x0000000141714A30 instance:bcErrorRecord::operator()<char[63],char const*>
// 0x0000000141714BB0 instance:bcErrorRecord::operator()<char[87],char const*,char const*>
// 0x0000000141714D20 instance:bcErrorRecord::operator()<char[88],char const*>
// 0x00000001417B59B0 instance:bcErrorRecord::operator()<char[45],char const*>
// 0x00000001417B5B30 instance:bcErrorRecord::operator()<char[55],char const*,char[128]>
// 0x00000001417B5C80 instance:bcErrorRecord::operator()<char[102]>
// 0x000000014197E7C0 instance:bcErrorRecord::operator()<char[41],char[184]>
// 0x00000001419DCF20 instance:bcErrorRecord::operator()<char[24],int>
// 0x0000000141A04BC0 instance:bcErrorRecord::operator()<char[41],int,int,int>
// 0x0000000142B6A0E0 instance:bcErrorRecord::operator()<char[27],char const*,char const*>
// 0x0000000142B6A280 instance:bcErrorRecord::operator()<char[36],char const*,char const*,char const*>
// 0x0000000142B6A400 instance:bcErrorRecord::operator()<char[40],char const*>
// 0x0000000142BC71D0 instance:bcErrorRecord::operator()<char[41],char[136]>
// 0x0000000142BC7330 instance:bcErrorRecord::operator()<char[41],char[143]>
// 0x0000000142BC7490 instance:bcErrorRecord::operator()<char[41],char[150]>
// 0x0000000142D4CD90 instance:bcErrorRecord::operator()<char[69],unsigned __int64>
// 0x0000000142D4CF10 instance:bcErrorRecord::operator()<char[77],unsigned int,char const*>
// 0x0000000142D832D0 instance:bcErrorRecord::operator()<char[1024]>
// 0x0000000142DACAB0 instance:bcErrorRecord::operator()<char[149],unsigned int,char const*,unsigned int,char const*>
// 0x0000000142E7AA10 instance:bcErrorRecord::operator()<char[55],char const*,char const*,bool,unsigned __int64,unsigned __int64,unsigned __int64>
// 0x0000000142E7AC30 instance:bcErrorRecord::operator()<char[59],char const*,char const*,bool,unsigned __int64,unsigned int,unsigned __int64>
// 0x0000000142F06CE0 instance:bcErrorRecord::operator()<char[41],char[139]>
// 0x0000000142F06E40 instance:bcErrorRecord::operator()<char[51],char const*>
// 0x0000000142F06FC0 instance:bcErrorRecord::operator()<char[53],unsigned __int64,unsigned __int64>
// 0x0000000142F07130 instance:bcErrorRecord::operator()<char[57],char const*>
// 0x0000000142F072C0 instance:bcErrorRecord::operator()<char[67],char const*,char const*,__int64>
// 0x0000000142F07460 instance:bcErrorRecord::operator()<char[68],char const*,char const*>
// 0x0000000142F075F0 instance:bcErrorRecord::operator()<char[69],char const*,char const*>
// 0x0000000142F07780 instance:bcErrorRecord::operator()<char[70],char const*,char const*>
// 0x0000000142F07920 instance:bcErrorRecord::operator()<char[72],char const*,unsigned __int64,char const*>
// 0x0000000142F07AD0 instance:bcErrorRecord::operator()<char[74],bool,bool,char const*>
// 0x0000000142F07C70 instance:bcErrorRecord::operator()<char[90],char const*,char const*>
// 0x0000000142F07DE0 instance:bcErrorRecord::operator()<char[96],char const*>
// 0x0000000142F08080 instance:bcErrorRecord::operator()<char[97]>
// 0x0000000142F081D0 instance:bcErrorRecord::operator()<char[101],char const*>
// 0x0000000142F08310 instance:bcErrorRecord::operator()<char[109]>
// 0x0000000142F08460 instance:bcErrorRecord::operator()<char[156],char const*>
// 0x0000000142F69ED0 instance:bcErrorRecord::operator()<char[46],char const*,unsigned char>
// 0x0000000142F843E0 instance:bcErrorRecord::operator()<char[111],unsigned __int64,unsigned __int64>
// 0x0000000142FAD3C0 instance:bcErrorRecord::operator()<char[69]>
// 0x0000000142FAD510 instance:bcErrorRecord::operator()<char[84],unsigned __int64>
// 0x0000000142FAD670 instance:bcErrorRecord::operator()<char[87],unsigned __int64>
// 0x0000000142FAD7B0 instance:bcErrorRecord::operator()<char[88]>
// 0x0000000142FAD8E0 instance:bcErrorRecord::operator()<char[112]>
// 0x0000000142FADA10 instance:bcErrorRecord::operator()<char[126]>
// 0x0000000142FC8790 instance:bcErrorRecord::operator()<char const*,char const*>
// 0x0000000142FE2330 instance:bcErrorRecord::operator()<char[167],char const*>
// 0x0000000142FF8EA0 instance:bcErrorRecord::operator()<char[51],char const*,int>
// 0x00000001430065B0 instance:bcErrorRecord::operator()<char[121],unsigned __int64,int>
// 0x0000000143013760 instance:bcErrorRecord::operator()<char[63],unsigned int>
// 0x00000001430138C0 instance:bcErrorRecord::operator()<char[73],unsigned int>
// 0x0000000143013A20 instance:bcErrorRecord::operator()<char[83],unsigned int>
// 0x0000000143013CC0 instance:bcErrorRecord::operator()<char[90]>
// 0x0000000143013E40 instance:bcErrorRecord::operator()<char[90],unsigned int,char const*,unsigned __int64>
// 0x000000014304C970 instance:bcErrorRecord::operator()<char[30],char const*,char const*>
// 0x000000014304CB10 instance:bcErrorRecord::operator()<char[32],int,char const*,char const*>
// 0x000000014304CCB0 instance:bcErrorRecord::operator()<char[32],char const*,char const*>
// 0x000000014304CE40 instance:bcErrorRecord::operator()<char[33],char const*,char const*>
// 0x000000014304CFD0 instance:bcErrorRecord::operator()<char[60],char const*,char const*>
// 0x0000000143099450 instance:bcErrorRecord::operator()<char[13]>
// 0x00000001430AF680 instance:bcErrorRecord::operator()<char[54],char const*,char const*>
// 0x00000001430AF810 instance:bcErrorRecord::operator()<char[55],char const*,char const*>
// 0x00000001430AF980 instance:bcErrorRecord::operator()<char[58],char const*>
// 0x00000001430AFB00 instance:bcErrorRecord::operator()<char[59],char const*,char const*>
// 0x00000001430AFE40 instance:bcErrorRecord::operator()<char[65],char const*,char const*>
// 0x00000001430AFFD0 instance:bcErrorRecord::operator()<char[66],char const*,char const*>
// 0x00000001430B0160 instance:bcErrorRecord::operator()<char[67],char const*,char const*>
// 0x00000001430B02F0 instance:bcErrorRecord::operator()<char[75],char const*,char const*>
// 0x00000001430B0480 instance:bcErrorRecord::operator()<char[76],char const*,char const*>
// 0x00000001430B0610 instance:bcErrorRecord::operator()<char[79],char const*,char const*>
// 0x00000001430B07A0 instance:bcErrorRecord::operator()<char[80],char const*,char const*>
// 0x00000001430B0930 instance:bcErrorRecord::operator()<char[81],char const*,char const*>
// 0x00000001430B0AC0 instance:bcErrorRecord::operator()<char[82],char const*,char const*>
// 0x0000000143143EB0 instance:bcErrorRecord::operator()<char[43],int>
// 0x0000000143169F80 instance:bcErrorRecord::operator()<char[145],char const*>
// 0x000000014316A0E0 instance:bcErrorRecord::operator()<char[219],char const*>
// 0x0000000143175090 instance:bcErrorRecord::operator()<char[16]>
// 0x00000001431751E0 instance:bcErrorRecord::operator()<char[41],char[149]>
// 0x0000000143175340 instance:bcErrorRecord::operator()<char[135],char const*>
// 0x00000001431754C0 instance:bcErrorRecord::operator()<char[142],char const*,char const*>
// 0x0000000143175650 instance:bcErrorRecord::operator()<int,char const*,char const*>
// 0x00000001431A8E90 instance:bcErrorRecord::operator()<char[99],char const*>
// 0x00000001431A8FF0 instance:bcErrorRecord::operator()<char[104],char const*>
// 0x00000001431B0380 instance:bcErrorRecord::operator()<char[48],bool,bool>
// 0x00000001431B0510 instance:bcErrorRecord::operator()<char[52],bool,bool>
// 0x00000001431B0680 instance:bcErrorRecord::operator()<char[62],char const*>
// 0x00000001431B8440 instance:bcErrorRecord::operator()<char[130],char const*>
// 0x00000001431C8640 instance:bcErrorRecord::operator()<char[38],char const*,char const*>
// 0x00000001431C8790 instance:bcErrorRecord::operator()<char[240]>
// 0x00000001431D71E0 instance:bcErrorRecord::operator()<char[72],unsigned __int64,char const*,char const*>
// 0x00000001431EDE00 instance:bcErrorRecord::operator()<char[41],char[164]>
// 0x000000014353CAA0 instance:bcErrorRecord::operator()<unsigned __int64,unsigned __int64,unsigned int>
// 0x0000000143700C50 instance:bcErrorRecord::operator()<unsigned __int64,unsigned __int64,unsigned short>
// 0x000000014370B1D0 instance:bcErrorRecord::operator()<unsigned long,char[30]>
// 0x000000014370D2F0 instance:bcErrorRecord::operator()<int,char[37]>
// 0x000000014370D450 instance:bcErrorRecord::operator()<unsigned long,char[32]>
// 0x00000001437CF010 instance:bcErrorRecord::operator()<char[11]>
// 0x00000001437CF140 instance:bcErrorRecord::operator()<char[12]>
// 0x00000001437CF270 instance:bcErrorRecord::operator()<char[14]>
// 0x00000001437D3790 instance:bcErrorRecord::operator()<char[21],char const*,unsigned __int64,unsigned int>
// 0x00000001437D3930 instance:bcErrorRecord::operator()<char[30],char const*,__int64>
// 0x0000000143C56060 instance:bcErrorRecord::operator()<char[41],char[174]>
// 0x0000000143C74820 instance:bcErrorRecord::operator()<char[41],char[165]>
// 0x0000000143C91DA0 instance:bcErrorRecord::operator()<char[41],char[208]>
// 0x0000000143CCF830 instance:bcErrorRecord::operator()<char[41],char[144]>
// 0x0000000143CCF990 instance:bcErrorRecord::operator()<char[41],char[170]>
// 0x0000000143CCFAD0 instance:bcErrorRecord::operator()<char[71]>
// 0x0000000143CE3BF0 instance:bcErrorRecord::operator()<char[37],unsigned int>
// 0x0000000143CE3D50 instance:bcErrorRecord::operator()<char[41],unsigned int>
// 0x0000000143CE3EB0 instance:bcErrorRecord::operator()<char[47],int>
// 0x0000000143D09540 instance:bcErrorRecord::operator()<char[41],char[160]>
// 0x0000000143D32980 instance:bcErrorRecord::operator()<char[41],char[178]>
// 0x0000000143D32AE0 instance:bcErrorRecord::operator()<char[41],char[187]>
// 0x0000000143D32C40 instance:bcErrorRecord::operator()<char[41],char[188]>
// 0x0000000143D32DA0 instance:bcErrorRecord::operator()<char[41],char[189]>
// 0x0000000143D32F00 instance:bcErrorRecord::operator()<char[41],char[192]>
// 0x0000000143D5B250 instance:bcErrorRecord::operator()<char[41],char[169]>
// 0x0000000143D808D0 instance:bcErrorRecord::operator()<char[41],char[156]>
// 0x0000000143E054C0 instance:bcErrorRecord::operator()<char[41],char[167]>
// 0x0000000143E0A100 instance:bcErrorRecord::operator()<char[41],char[161]>
// 0x0000000143E0A240 instance:bcErrorRecord::operator()<char[93]>
// 0x0000000143E37320 instance:bcErrorRecord::operator()<char[81],unsigned __int64>
// 0x0000000143EB4030 instance:bcErrorRecord::operator()<char[2048]>
// 0x0000000143EE80C0 instance:bcErrorRecord::operator()<char[54],char const*>
// 0x0000000143EEFC80 instance:bcErrorRecord::operator()<char[89]>
// 0x0000000143F107F0 instance:bcErrorRecord::operator()<char[125]>
// 0x0000000143F50050 instance:bcErrorRecord::operator()<char[120]>
// 0x0000000143F5B5C0 instance:bcErrorRecord::operator()<char[55],unsigned int>
// 0x0000000143F6ADB0 instance:bcErrorRecord::operator()<char[132]>
// 0x0000000143F88030 instance:bcErrorRecord::operator()<char[37],int>
// 0x0000000143FF94B0 instance:bcErrorRecord::operator()<char[28],char[260]>
// 0x0000000144044E80 instance:bcErrorRecord::operator()<char[124]>
// 0x0000000144B24EB0 instance:bcErrorRecord::operator()<unsigned __int64>
