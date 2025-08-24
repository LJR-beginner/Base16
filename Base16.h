#pragma once
#include<vector>
#include<string>
///////////////////////////////////////////////////////
//// base16编码
/// @para data 需要进行编码的二进制数据
/// @return	编码后的string字符串，失败返回空串

std::string Base16Encode(const std::vector<unsigned char>& data);

///////////////////////////////////////////////////////
//// base16解码
/// @para str base16的编码字符串
/// @return	解码后的字符串
/// 
std::vector<unsigned char> Base16Decode(const std::string& str);

