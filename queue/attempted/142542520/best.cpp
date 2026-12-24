struct Layout_1047DD0{char prefix[0x14];unsigned kind;char gap18[8];unsigned count;char gap24[12];unsigned first;char gap34[12];unsigned second;};
template<unsigned N>bool Valid_1047DD0(const Layout_1047DD0*p);   // 0x000000014254E190
// 0x0000000142542520
bool sub_0000000142542520(const Layout_1047DD0*p){switch(p->kind){case 1:return Valid_1047DD0<1>(p);case 2:return Valid_1047DD0<2>(p);case 3:return Valid_1047DD0<3>(p);case 4:return Valid_1047DD0<4>(p);default:return false;}}
