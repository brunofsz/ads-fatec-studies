import java.util.Arrays;
import java.util.List;

public class Main {
    public static void main(String[] args) {
        List<String> valores = Arrays.asList("0", "0", "0");

        final int soma = valores.stream()
                .map(item -> Integer.parseInt(item))
                .reduce(0, (a, b) -> {
                    if(a > b){
                        return a;
                    }else{
                        return b;
                    }
                });

        System.out.println("Maior = " + soma);
    }
}