public class FrequencyArray{

	public static void countFreq(String s){
		int[] freq=new int[26];
		for(int i=0; i<s.length(); i++){
			char ch=s.charAt(i);
			freq[ch-'a']++;
		}

		StringBuilder sb=new StringBuilder();
		for(int i=0; i<26; i++){
			if(freq[i]>0){
				sb.append((char)(i+'a'));
			}
		}

		System.out.println(sb);
	}
	public static void main(String[] args) {
		String s="aaabbbccdd";
		countFreq(s);
	}
}